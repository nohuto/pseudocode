/*
 * XREFs of ??$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MANDATORY_LABEL@@@Z @ 0x1803B0774
 * Callers:
 *     GetTokenIL @ 0x1803B088C (GetTokenIL.c)
 * Callees:
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x180035A68 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800436C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall SHQueryToken<_TOKEN_MANDATORY_LABEL>(HANDLE TokenHandle, __int64 a2, DWORD a3, _QWORD *a4)
{
  HANDLE v5; // rsi
  __int64 result; // rax
  int v7; // ebx
  void *v8; // rdi
  signed int LastError; // eax
  void *v10; // rcx
  int v11; // eax
  LPVOID TokenInformation; // [rsp+60h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+70h] [rbp+40h] BYREF
  HANDLE hObject; // [rsp+78h] [rbp+48h] BYREF

  TokenInformationLength = a3;
  *a4 = 0LL;
  hObject = 0LL;
  v5 = TokenHandle;
  if ( !TokenHandle )
  {
    result = SHOpenEffectiveToken(0LL, a2, &hObject);
    if ( (int)result < 0 )
      return result;
    v5 = hObject;
  }
  TokenInformationLength = 2048;
  v7 = CTLocalAllocPolicy::Alloc(TokenHandle, 64, 0x800uLL, &TokenInformation);
  if ( v7 >= 0 )
  {
    v8 = TokenInformation;
    if ( GetTokenInformation(v5, TokenIntegrityLevel, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      goto LABEL_12;
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v8);
      v11 = CTLocalAllocPolicy::Alloc(v10, 64, TokenInformationLength, &TokenInformation);
      v8 = TokenInformation;
      v7 = v11;
      if ( v11 < 0 )
        goto LABEL_14;
      if ( GetTokenInformation(
             v5,
             TokenIntegrityLevel,
             TokenInformation,
             TokenInformationLength,
             &TokenInformationLength) )
      {
LABEL_12:
        if ( v7 >= 0 )
        {
          *a4 = v8;
          goto LABEL_15;
        }
LABEL_14:
        LocalFree(v8);
        goto LABEL_15;
      }
      LastError = GetLastError();
      v7 = LastError;
    }
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_12;
  }
LABEL_15:
  if ( hObject )
    CloseHandle(hObject);
  return (unsigned int)v7;
}
