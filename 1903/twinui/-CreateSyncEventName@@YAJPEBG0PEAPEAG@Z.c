/*
 * XREFs of ?CreateSyncEventName@@YAJPEBG0PEAPEAG@Z @ 0x1804202CC
 * Callers:
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x180420384 (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall CreateSyncEventName(
        const wchar_t *pszUniqueName,
        const wchar_t *pszEventQualifier,
        wchar_t **ppszEventName)
{
  __int64 result; // rax
  unsigned int v5; // edx
  wchar_t v6; // ax
  wchar_t *v7; // rcx
  unsigned __int64 v8; // r9
  wchar_t szObjectName[264]; // [rsp+30h] [rbp-228h] BYREF

  *ppszEventName = 0LL;
  result = StringCchPrintfW(szObjectName, 0x104uLL, (wchar_t *)L"Local\\%s_%s", pszEventQualifier);
  if ( (int)result >= 0 )
  {
    v6 = szObjectName[0];
    v7 = szObjectName;
    while ( v6 )
    {
      if ( v6 == 92 )
        *v7 = 47;
      v6 = *++v7;
    }
    v8 = -1LL;
    do
      ++v8;
    while ( szObjectName[v8] );
    return _AllocStringWorker<CTCoAllocPolicy>(v7, v5, szObjectName, v8, (unsigned __int64)pszUniqueName, ppszEventName);
  }
  return result;
}
