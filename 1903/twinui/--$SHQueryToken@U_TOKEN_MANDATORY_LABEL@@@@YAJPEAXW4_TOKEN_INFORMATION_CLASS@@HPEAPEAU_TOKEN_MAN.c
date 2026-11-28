/*
 * XREFs of ??$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MANDATORY_LABEL@@@Z @ 0x1800A38B4
 * Callers:
 *     GetTokenIL @ 0x1800A3848 (GetTokenIL.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003E960 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x180064898 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 */

HRESULT __fastcall SHQueryToken<_TOKEN_MANDATORY_LABEL>(
        void *hToken,
        int ppData,
        unsigned int a3,
        _TOKEN_MANDATORY_LABEL **tokenInfo)
{
  void *v5; // rsi
  int v6; // ebx
  _TOKEN_MANDATORY_LABEL *v7; // rdi
  HRESULT result; // eax
  signed int LastError; // eax
  void *v10; // rcx
  int v11; // eax
  _TOKEN_MANDATORY_LABEL *pBuffer; // [rsp+60h] [rbp+30h] BYREF
  unsigned int cbBuffer; // [rsp+70h] [rbp+40h] BYREF
  void *hTokenToClose; // [rsp+78h] [rbp+48h] BYREF

  cbBuffer = a3;
  *tokenInfo = 0LL;
  hTokenToClose = 0LL;
  v5 = hToken;
  if ( !hToken )
  {
    result = SHOpenEffectiveToken(0, ppData, &hTokenToClose);
    if ( result < 0 )
      return result;
    v5 = hTokenToClose;
  }
  cbBuffer = 2048;
  v6 = CTLocalAllocPolicy::Alloc(hToken, 64, 0x800uLL, (void **)&pBuffer);
  if ( v6 >= 0 )
  {
    v7 = pBuffer;
    if ( GetTokenInformation(v5, TokenIntegrityLevel, pBuffer, cbBuffer, &cbBuffer) )
      goto LABEL_4;
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v7);
      v11 = CTLocalAllocPolicy::Alloc(v10, 64, cbBuffer, (void **)&pBuffer);
      v7 = pBuffer;
      v6 = v11;
      if ( v11 < 0 )
        goto LABEL_18;
      if ( GetTokenInformation(v5, TokenIntegrityLevel, pBuffer, cbBuffer, &cbBuffer) )
      {
LABEL_4:
        if ( v6 >= 0 )
        {
          *tokenInfo = v7;
          goto LABEL_6;
        }
LABEL_18:
        LocalFree(v7);
        goto LABEL_6;
      }
      LastError = GetLastError();
      v6 = LastError;
    }
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_4;
  }
LABEL_6:
  if ( hTokenToClose )
    CloseHandle(hTokenToClose);
  return v6;
}
