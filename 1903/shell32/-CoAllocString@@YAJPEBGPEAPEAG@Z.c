/*
 * XREFs of ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x1801A2A04
 * Callers:
 *     ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z @ 0x1801C70B0 (-GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CoAllocString(const unsigned __int16 *a1, char **a2)
{
  unsigned __int64 v2; // r9
  __int64 v4; // [rsp+20h] [rbp-18h]

  v2 = -1LL;
  do
    ++v2;
  while ( a1[v2] );
  return _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a1, v2, v4, a2);
}
