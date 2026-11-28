/*
 * XREFs of ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_PRIVILEGES@@@Z @ 0x69AABD65
 * Callers:
 *     _ExitWindowsDialog@8 @ 0x69A92A00 (_ExitWindowsDialog@8.c)
 *     _SHTestTokenPrivilegeW@8 @ 0x69AABE90 (_SHTestTokenPrivilegeW@8.c)
 * Callees:
 *     ?SHOpenEffectiveToken@@YGJKHPAPAX@Z @ 0x6995B648 (-SHOpenEffectiveToken@@YGJKHPAPAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge SHQueryToken<_TOKEN_PRIVILEGES>@<eax>(
        HANDLE TokenHandle@<ecx>,
        unsigned int a2@<edi>,
        unsigned int a3@<esi>,
        int a4,
        void **a5)
{
  HANDLE v5; // ebx
  int result; // eax
  int LastError; // esi
  void *v8; // edi
  int v9; // eax
  bool v10; // sf
  void **v12; // [esp-4h] [ebp-1Ch]
  void **v13; // [esp+0h] [ebp-18h]
  void **v14; // [esp+4h] [ebp-14h]
  LPVOID TokenInformation; // [esp+8h] [ebp-10h] BYREF
  HANDLE hObject; // [esp+Ch] [ebp-Ch] BYREF
  DWORD TokenInformationLength; // [esp+10h] [ebp-8h] BYREF

  hObject = 0;
  v5 = TokenHandle;
  v14 = a5;
  *a5 = 0;
  if ( !TokenHandle )
  {
    result = SHOpenEffectiveToken(0, 8u, &hObject, (int)v13, a5);
    if ( result < 0 )
      return result;
    v5 = hObject;
  }
  TokenInformationLength = 2048;
  LastError = CTLocalAllocPolicy::Alloc(64, (void *)0x800, &TokenInformation, a3, v13);
  if ( LastError >= 0 )
  {
    v8 = TokenInformation;
    if ( !GetTokenInformation(v5, TokenPrivileges, TokenInformation, TokenInformationLength, &TokenInformationLength) )
    {
      LastError = GetLastError();
      if ( LastError == 122 )
      {
        LocalFree(v8);
        v9 = CTLocalAllocPolicy::Alloc(64, (void *)TokenInformationLength, &TokenInformation, a2, v12);
        v8 = TokenInformation;
        LastError = v9;
        if ( v9 < 0 )
          goto LABEL_15;
        if ( GetTokenInformation(v5, TokenPrivileges, TokenInformation, TokenInformationLength, &TokenInformationLength) )
          goto LABEL_12;
        LastError = GetLastError();
      }
      v10 = LastError < 0;
      if ( LastError <= 0 )
        goto LABEL_13;
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
LABEL_12:
    v10 = LastError < 0;
LABEL_13:
    if ( !v10 )
    {
      *v14 = v8;
      goto LABEL_16;
    }
LABEL_15:
    LocalFree(v8);
  }
LABEL_16:
  if ( hObject )
    CloseHandle(hObject);
  return LastError;
}
