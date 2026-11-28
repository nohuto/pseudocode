/*
 * XREFs of _anonymous_namespace_::IsWizardUser @ 0x18008B158
 * Callers:
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z @ 0x18008A840 (-BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV-$CStringT@GV-$StrTrait.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180018D48 (--_U@YAPEAX_K@Z.c)
 *     ?IsWizardOnlyAccount@@YA_NPEBG@Z @ 0x18008B0CC (-IsWizardOnlyAccount@@YA_NPEBG@Z.c)
 */

char anonymous_namespace_::IsWizardUser()
{
  char v0; // bl
  HANDLE CurrentProcess; // rax
  PSID *v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned int v5; // r9d
  DWORD TokenInformationLength; // [rsp+50h] [rbp+20h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp+28h] BYREF
  LPWSTR StringSid; // [rsp+60h] [rbp+30h] BYREF

  v0 = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    TokenInformationLength = 0;
    if ( !GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) && GetLastError() == 122 )
    {
      v2 = (PSID *)operator new[](TokenInformationLength);
      if ( v2 )
      {
        if ( GetTokenInformation(TokenHandle, TokenUser, v2, TokenInformationLength, &TokenInformationLength)
          && ConvertSidToStringSidW(*v2, &StringSid) )
        {
          v0 = IsWizardOnlyAccount((const unsigned __int16 *)StringSid, v3, v4, v5);
          LocalFree(StringSid);
        }
        operator delete[](v2);
      }
    }
    CloseHandle(TokenHandle);
  }
  return v0;
}
