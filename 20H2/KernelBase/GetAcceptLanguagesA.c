/*
 * XREFs of GetAcceptLanguagesA @ 0x1800E8840
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x180039530 (LocalFree.c)
 *     LocalAlloc @ 0x1800396A0 (LocalAlloc.c)
 *     lstrlenA @ 0x18003A1B0 (lstrlenA.c)
 *     WideCharToMultiByte @ 0x18004D5C0 (WideCharToMultiByte.c)
 *     common_GetAcceptLanguages @ 0x180075C3C (common_GetAcceptLanguages.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180082370 (-ResultFromKnownLastError@@YAJXZ.c)
 */

HRESULT __stdcall GetAcceptLanguagesA(LPSTR pszLanguages, DWORD *pcchLanguages)
{
  WCHAR *v5; // rdi
  HRESULT AcceptLanguages; // esi
  DWORD v7; // eax
  int v8; // r14d
  DWORD v9; // eax
  DWORD v10; // [rsp+68h] [rbp+10h] BYREF

  if ( !pcchLanguages )
    return -2147024809;
  if ( !pszLanguages )
  {
    v5 = 0LL;
    v8 = 0;
    v7 = 0;
    goto LABEL_8;
  }
  v5 = (WCHAR *)LocalAlloc(0x40u, 2LL * *pcchLanguages);
  if ( v5 )
  {
    v7 = *pcchLanguages;
    v8 = 1;
LABEL_8:
    v10 = v7;
    AcceptLanguages = common_GetAcceptLanguages(v5, (int *)&v10);
    if ( AcceptLanguages >= 0 && v5 )
    {
      if ( !WideCharToMultiByte(0, 0, v5, -1, pszLanguages, *pcchLanguages, 0LL, 0LL) )
      {
        AcceptLanguages = ResultFromKnownLastError();
        goto LABEL_15;
      }
      pszLanguages[*pcchLanguages - 1] = 0;
      v9 = lstrlenA(pszLanguages);
    }
    else
    {
      v9 = v10;
    }
    *pcchLanguages = v9;
LABEL_15:
    if ( v8 )
      LocalFree(v5);
    return AcceptLanguages;
  }
  return -2147024882;
}
