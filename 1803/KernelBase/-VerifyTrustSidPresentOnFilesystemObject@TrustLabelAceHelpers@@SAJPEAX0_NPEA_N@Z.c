/*
 * XREFs of ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x1800220C0
 * Callers:
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x180022014 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 * Callees:
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall TrustLabelAceHelpers::VerifyTrustSidPresentOnFilesystemObject(void *a1, void *a2, char a3, bool *a4)
{
  DWORD SecurityInfo; // eax
  char *AceByType; // rax
  char *v8; // rbx
  unsigned int v9; // ebx
  unsigned int v11; // [rsp+20h] [rbp-38h]
  HLOCAL hMem; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  ULONG Index; // [rsp+70h] [rbp+18h] BYREF
  PACL Acl; // [rsp+78h] [rbp+20h] BYREF

  LOBYTE(Index) = a3;
  Acl = 0LL;
  hMem = 0LL;
  *a4 = 0;
  SecurityInfo = GetSecurityInfo(a1, SE_FILE_OBJECT, 0x80u, 0LL, 0LL, 0LL, &Acl, &hMem);
  if ( SecurityInfo )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x24,
           (unsigned int)"onecore\\base\\appmodel\\trust\\trustlabelhelpersbase.cpp",
           (const char *)SecurityInfo,
           v11);
  }
  else
  {
    Index = 0;
    do
    {
      AceByType = (char *)RtlFindAceByType(Acl, 0x14u, &Index);
      v8 = AceByType;
      if ( AceByType && (AceByType[1] & 8) == 0 )
        break;
      ++Index;
    }
    while ( AceByType );
    if ( AceByType && RtlEqualSid(a2, AceByType + 8) )
      *a4 = (*((_DWORD *)v8 + 1) & 0x20) != 0;
    v9 = 0;
  }
  if ( hMem )
    LocalFree(hMem);
  return v9;
}
