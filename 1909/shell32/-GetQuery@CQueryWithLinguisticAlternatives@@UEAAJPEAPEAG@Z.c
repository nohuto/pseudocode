/*
 * XREFs of ?GetQuery@CQueryWithLinguisticAlternatives@@UEAAJPEAPEAG@Z @ 0x1803CA970
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CQueryWithLinguisticAlternatives::GetQuery(CQueryWithLinguisticAlternatives *this, char **a2)
{
  const WCHAR *v3; // r8
  unsigned __int64 v4; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  if ( !a2 )
    return 2147942487LL;
  v3 = &pszStart;
  if ( *((_QWORD *)this + 4) )
    v3 = (const WCHAR *)*((_QWORD *)this + 4);
  v4 = -1LL;
  do
    ++v4;
  while ( v3[v4] );
  return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v3, v4, v5, a2);
}
