/*
 * XREFs of ?GetQuery@CSimpleQueryWithLinguisticAlternatives@@UEAAJPEAPEAG@Z @ 0x1803559D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CSimpleQueryWithLinguisticAlternatives::GetQuery(
        CSimpleQueryWithLinguisticAlternatives *this,
        char **a2)
{
  const char *v2; // r8
  unsigned __int64 v3; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  v2 = (const char *)*((_QWORD *)this + 2);
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&v2[2 * v3] );
  return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v2, v3, v5, a2);
}
