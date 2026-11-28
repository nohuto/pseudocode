/*
 * XREFs of ??$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z @ 0x6995B5C6
 * Callers:
 *     ?Init@CShellProtectedRegLock@@QAEKPAUHKEY__@@PBG_N@Z @ 0x698C9F74 (-Init@CShellProtectedRegLock@@QAEKPAUHKEY__@@PBG_N@Z.c)
 *     ?_ValidateRecycleBinDirSecurity@@YGJPBG@Z @ 0x69919E18 (-_ValidateRecycleBinDirSecurity@@YGJPBG@Z.c)
 *     _IsPathOwnedByCurrentUser@4 @ 0x69A65A8F (_IsPathOwnedByCurrentUser@4.c)
 *     ?SHIsCurrentAccountDomainUser@@YG_NXZ @ 0x69AD7EC3 (-SHIsCurrentAccountDomainUser@@YG_NXZ.c)
 *     _SHGetUserSidStringFallbackForImpersonation@8 @ 0x69CEBF22 (_SHGetUserSidStringFallbackForImpersonation@8.c)
 * Callees:
 *     ?SHOpenEffectiveToken@@YGJKHPAPAX@Z @ 0x6995B648 (-SHOpenEffectiveToken@@YGJKHPAPAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __userpurge SHQueryToken<_TOKEN_USER>@<eax>(void **a1@<ebx>, int a2@<edi>, int a3, _DWORD *a4)
{
  signed int LastError; // esi
  int result; // eax
  HANDLE v6; // ebx
  HLOCAL v7; // edi
  int v8; // eax
  bool v9; // sf
  SIZE_T v10; // [esp-Ch] [ebp-1Ch]
  unsigned int v11; // [esp-8h] [ebp-18h]
  int v13; // [esp+0h] [ebp-10h]
  LPVOID TokenInformation; // [esp+4h] [ebp-Ch] BYREF
  HANDLE TokenHandle; // [esp+8h] [ebp-8h] BYREF
  DWORD TokenInformationLength; // [esp+Ch] [ebp-4h] BYREF

  LastError = 0;
  *a4 = 0;
  TokenHandle = 0;
  result = SHOpenEffectiveToken(&TokenHandle, v13, (void **)TokenInformation);
  if ( result < 0 )
    return result;
  v6 = TokenHandle;
  HIDWORD(v10) = a2;
  LODWORD(v10) = 2048;
  TokenInformationLength = 2048;
  v7 = LocalAlloc(0x40u, v10);
  TokenInformation = v7;
  if ( !v7 )
  {
    LastError = -2147024882;
    goto LABEL_5;
  }
  if ( !GetTokenInformation(v6, TokenUser, v7, TokenInformationLength, &TokenInformationLength) )
  {
    LastError = GetLastError();
    if ( LastError == 122 )
    {
      LocalFree(v7);
      v8 = CTLocalAllocPolicy::Alloc((void *)TokenInformationLength, (unsigned int)&TokenInformation, v11, a1);
      v7 = TokenInformation;
      LastError = v8;
      if ( v8 < 0 )
        goto LABEL_18;
      if ( GetTokenInformation(v6, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
        goto LABEL_16;
      LastError = GetLastError();
    }
    v9 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_17;
    LastError = (unsigned __int16)LastError | 0x80070000;
LABEL_16:
    v9 = LastError < 0;
LABEL_17:
    if ( !v9 )
      goto LABEL_4;
LABEL_18:
    LocalFree(v7);
    goto LABEL_5;
  }
LABEL_4:
  *a4 = v7;
LABEL_5:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return LastError;
}
