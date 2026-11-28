/*
 * XREFs of ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800B970C
 * Callers:
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x180034314 (-Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z.c)
 *     ?_ValidateRecycleBinDirSecurity@@YAJPEBG@Z @ 0x1800B8CF0 (-_ValidateRecycleBinDirSecurity@@YAJPEBG@Z.c)
 *     SHGetUserSid @ 0x1800B969C (SHGetUserSid.c)
 *     IsPathOwnedByCurrentUser @ 0x1801F7220 (IsPathOwnedByCurrentUser.c)
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x18027E814 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 *     SHGetUserSidStringFallbackForImpersonation @ 0x18052D468 (SHGetUserSidStringFallbackForImpersonation.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A360 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

int __fastcall SHQueryToken<_TOKEN_USER>(__int64 a1, DWORD a2, int a3, _QWORD *a4)
{
  HANDLE CurrentThread; // rax
  int result; // eax
  HANDLE CurrentProcess; // rax
  HANDLE v9; // rsi
  void *v10; // rdi
  signed int v11; // ebx
  HANDLE v12; // rax
  signed int LastError; // eax
  void *v14; // rcx
  int v15; // eax
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+68h] [rbp+38h] BYREF
  LPVOID TokenInformation; // [rsp+78h] [rbp+48h] BYREF

  TokenInformationLength = a2;
  *a4 = 0LL;
  TokenHandle = 0LL;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, 0, &TokenHandle) )
  {
    result = GetLastError();
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
    if ( result >= 0 )
      result = -2147467259;
    if ( a3 && result == -2147024891 )
    {
      v12 = GetCurrentThread();
      if ( OpenThreadToken(v12, 8u, 1, &TokenHandle) )
        goto LABEL_9;
      result = ResultFromKnownLastError();
    }
    if ( result == -2147023888 )
    {
      CurrentProcess = GetCurrentProcess();
      if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
        goto LABEL_9;
      result = ResultFromKnownLastError();
    }
    if ( result < 0 )
      return result;
  }
LABEL_9:
  v9 = TokenHandle;
  TokenInformationLength = 2048;
  TokenInformation = LocalAlloc(0x40u, 0x800uLL);
  v10 = TokenInformation;
  if ( !TokenInformation )
  {
    v11 = -2147024882;
    goto LABEL_12;
  }
  v11 = 0;
  if ( !GetTokenInformation(v9, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
  {
    LastError = GetLastError();
    v11 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v10);
      v15 = CTLocalAllocPolicy::Alloc(v14, 64, TokenInformationLength, &TokenInformation);
      v10 = TokenInformation;
      v11 = v15;
      if ( v15 < 0 )
        goto LABEL_29;
      if ( GetTokenInformation(v9, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      {
LABEL_28:
        if ( v11 >= 0 )
          goto LABEL_11;
LABEL_29:
        LocalFree(v10);
        goto LABEL_12;
      }
      LastError = GetLastError();
      v11 = LastError;
    }
    if ( LastError > 0 )
      v11 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_28;
  }
LABEL_11:
  *a4 = v10;
LABEL_12:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return v11;
}
