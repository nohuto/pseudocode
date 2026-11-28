/*
 * XREFs of ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800647E0
 * Callers:
 *     SHGetUserSid @ 0x180064774 (SHGetUserSid.c)
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x18011D1D8 (-Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003E960 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x180064898 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 */

HRESULT __fastcall SHQueryToken<_TOKEN_USER>(
        _TOKEN_USER *ppData,
        int hToken,
        unsigned int tokenInfo,
        _TOKEN_USER **fImpersonationFallback)
{
  HRESULT result; // eax
  void *v6; // rcx
  void *v7; // r14
  int v8; // ebx
  _TOKEN_USER *v9; // rdi
  signed int LastError; // eax
  void *v11; // rcx
  int v12; // eax
  _TOKEN_USER *pBuffer; // [rsp+60h] [rbp+30h] BYREF
  unsigned int cbBuffer; // [rsp+70h] [rbp+40h] BYREF
  void *hTokenToClose; // [rsp+78h] [rbp+48h] BYREF

  cbBuffer = tokenInfo;
  pBuffer = ppData;
  *fImpersonationFallback = 0LL;
  hTokenToClose = 0LL;
  result = SHOpenEffectiveToken((unsigned int)ppData, hToken, &hTokenToClose);
  if ( result < 0 )
    return result;
  v7 = hTokenToClose;
  cbBuffer = 2048;
  v8 = CTLocalAllocPolicy::Alloc(v6, 64, 0x800uLL, (void **)&pBuffer);
  if ( v8 >= 0 )
  {
    v9 = pBuffer;
    if ( GetTokenInformation(v7, TokenUser, pBuffer, cbBuffer, &cbBuffer) )
      goto LABEL_4;
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v9);
      v12 = CTLocalAllocPolicy::Alloc(v11, 64, cbBuffer, (void **)&pBuffer);
      v9 = pBuffer;
      v8 = v12;
      if ( v12 < 0 )
        goto LABEL_16;
      if ( GetTokenInformation(v7, TokenUser, pBuffer, cbBuffer, &cbBuffer) )
      {
LABEL_4:
        if ( v8 >= 0 )
        {
          *fImpersonationFallback = v9;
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
  if ( hTokenToClose )
    CloseHandle(hTokenToClose);
  return v8;
}
