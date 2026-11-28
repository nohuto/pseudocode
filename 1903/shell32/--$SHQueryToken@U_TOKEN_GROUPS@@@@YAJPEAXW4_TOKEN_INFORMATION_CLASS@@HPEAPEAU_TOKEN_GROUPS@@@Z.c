/*
 * XREFs of ??$SHQueryToken@U_TOKEN_GROUPS@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_GROUPS@@@Z @ 0x18002FEBC
 * Callers:
 *     ?SHGetLogonID@@YAJPEAPEAG@Z @ 0x18002FE24 (-SHGetLogonID@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x1800442F4 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A360 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall SHQueryToken<_TOKEN_GROUPS>(void *a1, __int64 a2, DWORD a3, _QWORD *a4)
{
  __int64 result; // rax
  void *v6; // rcx
  HANDLE v7; // r14
  signed int v8; // ebx
  void *v9; // rdi
  signed int LastError; // eax
  void *v11; // rcx
  int v12; // eax
  LPVOID TokenInformation; // [rsp+60h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+70h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+48h] BYREF

  TokenInformationLength = a3;
  TokenInformation = a1;
  *a4 = 0LL;
  TokenHandle = 0LL;
  result = SHOpenEffectiveToken(8u, 0, &TokenHandle);
  if ( (int)result < 0 )
    return result;
  v7 = TokenHandle;
  TokenInformationLength = 2048;
  v8 = CTLocalAllocPolicy::Alloc(v6, 0x40u, 0x800uLL, &TokenInformation);
  if ( v8 >= 0 )
  {
    v9 = TokenInformation;
    if ( GetTokenInformation(v7, TokenGroups, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      goto LABEL_4;
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v9);
      v12 = CTLocalAllocPolicy::Alloc(v11, 0x40u, TokenInformationLength, &TokenInformation);
      v9 = TokenInformation;
      v8 = v12;
      if ( v12 < 0 )
        goto LABEL_16;
      if ( GetTokenInformation(v7, TokenGroups, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      {
LABEL_4:
        if ( v8 >= 0 )
        {
          *a4 = v9;
          goto LABEL_6;
        }
LABEL_16:
        LocalFree(v9);
        goto LABEL_6;
      }
      LastError = GetLastError();
      v8 = LastError;
    }
    if ( LastError > 0 )
      v8 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_4;
  }
LABEL_6:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return (unsigned int)v8;
}
