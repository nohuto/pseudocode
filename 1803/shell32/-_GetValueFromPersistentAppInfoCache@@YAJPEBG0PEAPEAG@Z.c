/*
 * XREFs of ?_GetValueFromPersistentAppInfoCache@@YAJPEBG0PEAPEAG@Z @ 0x180015A18
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x180015864 (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall _GetValueFromPersistentAppInfoCache(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r9
  int v7[4]; // [rsp+30h] [rbp-488h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-478h] BYREF
  unsigned __int16 v9[296]; // [rsp+250h] [rbp-268h] BYREF

  *a3 = 0LL;
  result = StringCchPrintfW(v9, 0x124uLL, L"%s.%s", a1, a2);
  if ( (int)result >= 0 )
  {
    v7[0] = 520;
    result = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int16 *, _QWORD, unsigned __int16 *, int *))SKGetValueW)(
               20513LL,
               0LL,
               v9,
               0LL,
               v8,
               v7);
    if ( (int)result >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( v8[v6] );
      return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, (unsigned int)v8, v6);
    }
  }
  return result;
}
