/*
 * XREFs of ??$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_MANDATORY_LABEL@@@Z @ 0x698FBD4A
 * Callers:
 *     _GetTokenIL@8 @ 0x698FBD0A (_GetTokenIL@8.c)
 * Callees:
 *     ?SHOpenEffectiveToken@@YGJKHPAPAX@Z @ 0x6995B648 (-SHOpenEffectiveToken@@YGJKHPAPAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __userpurge SHQueryToken<_TOKEN_MANDATORY_LABEL>@<eax>(
        HANDLE TokenHandle@<ecx>,
        unsigned int a2@<edi>,
        unsigned int a3@<esi>,
        int a4,
        _DWORD *a5)
{
  HANDLE v5; // ebx
  signed int LastError; // esi
  void *v7; // edi
  bool v8; // sf
  int result; // eax
  int v10; // eax
  void **v12; // [esp-4h] [ebp-14h]
  void **v13; // [esp+0h] [ebp-10h]
  HANDLE hObject; // [esp+4h] [ebp-Ch] BYREF
  LPVOID TokenInformation; // [esp+8h] [ebp-8h] BYREF
  DWORD TokenInformationLength; // [esp+Ch] [ebp-4h] BYREF

  hObject = 0;
  v5 = TokenHandle;
  *a5 = 0;
  if ( !TokenHandle )
  {
    result = SHOpenEffectiveToken(&hObject, (int)v13, (void **)hObject);
    if ( result < 0 )
      return result;
    v5 = hObject;
  }
  TokenInformationLength = 2048;
  LastError = CTLocalAllocPolicy::Alloc((void *)0x800, (unsigned int)&TokenInformation, a3, v13);
  if ( LastError >= 0 )
  {
    v7 = TokenInformation;
    if ( !GetTokenInformation(
            v5,
            TokenIntegrityLevel,
            TokenInformation,
            TokenInformationLength,
            &TokenInformationLength) )
    {
      LastError = GetLastError();
      if ( LastError == 122 )
      {
        LocalFree(v7);
        v10 = CTLocalAllocPolicy::Alloc((void *)TokenInformationLength, (unsigned int)&TokenInformation, a2, v12);
        v7 = TokenInformation;
        LastError = v10;
        if ( v10 < 0 )
          goto LABEL_11;
        if ( GetTokenInformation(
               v5,
               TokenIntegrityLevel,
               TokenInformation,
               TokenInformationLength,
               &TokenInformationLength) )
        {
          goto LABEL_4;
        }
        LastError = GetLastError();
      }
      v8 = LastError < 0;
      if ( LastError <= 0 )
      {
LABEL_5:
        if ( !v8 )
        {
          *a5 = v7;
          goto LABEL_7;
        }
LABEL_11:
        LocalFree(v7);
        goto LABEL_7;
      }
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
LABEL_4:
    v8 = LastError < 0;
    goto LABEL_5;
  }
LABEL_7:
  if ( hObject )
    CloseHandle(hObject);
  return LastError;
}
