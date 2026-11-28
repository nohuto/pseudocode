/*
 * XREFs of ?CreateSyncEventName@@YAJPEBG0PEAPEAG@Z @ 0x18040548C
 * Callers:
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x180405544 (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800256F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateSyncEventName(const unsigned __int16 *a1, const unsigned __int16 *a2, char **a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // rcx
  unsigned __int64 v8; // r9
  unsigned __int16 v10[264]; // [rsp+30h] [rbp-228h] BYREF

  *a3 = 0LL;
  result = StringCchPrintfW(v10, 0x104uLL, (size_t *)L"Local\\%s_%s", a2);
  if ( (int)result >= 0 )
  {
    v6 = v10[0];
    v7 = v10;
    while ( v6 )
    {
      if ( v6 == 92 )
        *v7 = 47;
      v6 = *++v7;
    }
    v8 = -1LL;
    do
      ++v8;
    while ( v10[v8] );
    return _AllocStringWorker<CTCoAllocPolicy>((__int64)v7, v5, (const char *)v10, v8, (__int64)a1, a3);
  }
  return result;
}
