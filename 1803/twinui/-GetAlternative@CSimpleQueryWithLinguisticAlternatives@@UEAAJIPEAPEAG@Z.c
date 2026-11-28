/*
 * XREFs of ?GetAlternative@CSimpleQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x1802F4C90
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CSimpleQueryWithLinguisticAlternatives::GetAlternative(
        CSimpleQueryWithLinguisticAlternatives *this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  unsigned __int64 v4; // r9
  const unsigned __int16 *v5; // r8
  __int64 v7; // [rsp+20h] [rbp-18h]

  v4 = -1LL;
  v5 = *(const unsigned __int16 **)(*((_QWORD *)this + 6) + 8LL * a2);
  do
    ++v4;
  while ( v5[v4] );
  return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, a2, v5, v4, v7, a3);
}
