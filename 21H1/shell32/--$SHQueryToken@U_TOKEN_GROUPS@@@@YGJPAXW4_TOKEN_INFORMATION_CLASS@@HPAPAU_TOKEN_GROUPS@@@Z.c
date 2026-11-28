/*
 * XREFs of ??$SHQueryToken@U_TOKEN_GROUPS@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_GROUPS@@@Z @ 0x6995B53B
 * Callers:
 *     ?SHGetLogonID@@YGJPAPAG@Z @ 0x6995B4D7 (-SHGetLogonID@@YGJPAPAG@Z.c)
 * Callees:
 *     ?SHOpenEffectiveToken@@YGJKHPAPAX@Z @ 0x6995B648 (-SHOpenEffectiveToken@@YGJKHPAPAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __userpurge SHQueryToken<_TOKEN_GROUPS>@<eax>(
        void **a1@<ebx>,
        unsigned int a2@<edi>,
        unsigned int a3@<esi>,
        int a4,
        _DWORD *a5)
{
  int result; // eax
  HANDLE v6; // ebx
  signed int LastError; // esi
  void *v8; // edi
  bool v9; // sf
  int v10; // eax
  void **v12; // [esp-8h] [ebp-14h]
  HANDLE TokenHandle; // [esp+0h] [ebp-Ch] BYREF
  LPVOID TokenInformation; // [esp+4h] [ebp-8h] BYREF
  DWORD TokenInformationLength; // [esp+8h] [ebp-4h] BYREF

  TokenHandle = 0;
  *a5 = 0;
  result = SHOpenEffectiveToken(&TokenHandle, (int)TokenHandle, (void **)TokenInformation);
  if ( result < 0 )
    return result;
  v6 = TokenHandle;
  TokenInformationLength = 2048;
  LastError = CTLocalAllocPolicy::Alloc((void *)0x800, (unsigned int)&TokenInformation, a3, a1);
  if ( LastError >= 0 )
  {
    v8 = TokenInformation;
    if ( !GetTokenInformation(v6, TokenGroups, TokenInformation, TokenInformationLength, &TokenInformationLength) )
    {
      LastError = GetLastError();
      if ( LastError == 122 )
      {
        LocalFree(v8);
        v10 = CTLocalAllocPolicy::Alloc((void *)TokenInformationLength, (unsigned int)&TokenInformation, a2, v12);
        v8 = TokenInformation;
        LastError = v10;
        if ( v10 < 0 )
          goto LABEL_11;
        if ( GetTokenInformation(v6, TokenGroups, TokenInformation, TokenInformationLength, &TokenInformationLength) )
          goto LABEL_4;
        LastError = GetLastError();
      }
      v9 = LastError < 0;
      if ( LastError <= 0 )
      {
LABEL_5:
        if ( !v9 )
        {
          *a5 = v8;
          goto LABEL_7;
        }
LABEL_11:
        LocalFree(v8);
        goto LABEL_7;
      }
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
LABEL_4:
    v9 = LastError < 0;
    goto LABEL_5;
  }
LABEL_7:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return LastError;
}
