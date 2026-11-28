/*
 * XREFs of ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800359C8
 * Callers:
 *     SHGetUserSid @ 0x18003596C (SHGetUserSid.c)
 *     ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x1800A7640 (-SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z.c)
 * Callees:
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x180035A68 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800436C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

int __fastcall SHQueryToken<_TOKEN_USER>(void *a1, int a2, DWORD a3, _QWORD *a4)
{
  int result; // eax
  HANDLE v6; // r14
  void *v7; // rdi
  signed int v8; // ebx
  signed int LastError; // eax
  void *v10; // rcx
  int v11; // eax
  LPVOID TokenInformation; // [rsp+60h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+70h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+48h] BYREF

  TokenInformationLength = a3;
  TokenInformation = a1;
  *a4 = 0LL;
  TokenHandle = 0LL;
  result = SHOpenEffectiveToken((unsigned int)a1, a2, &TokenHandle);
  if ( result < 0 )
    return result;
  v6 = TokenHandle;
  TokenInformationLength = 2048;
  TokenInformation = LocalAlloc(0x40u, 0x800uLL);
  v7 = TokenInformation;
  if ( !TokenInformation )
  {
    v8 = -2147024882;
    goto LABEL_5;
  }
  v8 = 0;
  if ( !GetTokenInformation(v6, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v7);
      v11 = CTLocalAllocPolicy::Alloc(v10, 0x40u, TokenInformationLength, &TokenInformation);
      v7 = TokenInformation;
      v8 = v11;
      if ( v11 < 0 )
        goto LABEL_17;
      if ( GetTokenInformation(v6, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      {
LABEL_16:
        if ( v8 >= 0 )
          goto LABEL_4;
LABEL_17:
        LocalFree(v7);
        goto LABEL_5;
      }
      LastError = GetLastError();
      v8 = LastError;
    }
    if ( LastError > 0 )
      v8 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_16;
  }
LABEL_4:
  *a4 = v7;
LABEL_5:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return v8;
}
