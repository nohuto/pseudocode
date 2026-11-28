/*
 * XREFs of ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800D70AC
 * Callers:
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800D3F44 (--1CAutoComplete@@MEAA@XZ.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800D6140 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800D645C (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1800FFDBC (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x18037B0B0 (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180035CF8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall SetStr(unsigned __int16 **a1, const unsigned __int16 *a2)
{
  STRSAFE_LPWSTR v3; // rcx
  unsigned __int64 v5; // r9
  STRSAFE_LPWSTR v6; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a2[v5] );
    _AllocStringWorker<CTLocalAllocPolicy>((__int64)&v6, (__int64)a2, a2, v5, 1LL, &v6);
    v3 = v6;
  }
  LocalFree((HLOCAL)_InterlockedExchange64((volatile __int64 *)a1, (__int64)v3));
  return 1LL;
}
