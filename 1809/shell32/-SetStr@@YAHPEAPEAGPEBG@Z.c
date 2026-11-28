/*
 * XREFs of ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800F0A8C
 * Callers:
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1800ED8F8 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800EE65C (--1CAutoComplete@@MEAA@XZ.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800EF6F0 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800EFB98 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x180375790 (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048314 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall SetStr(unsigned __int16 **a1, char *a2)
{
  wchar_t *v3; // rcx
  unsigned __int64 v5; // r9
  wchar_t *v6; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)&a2[2 * v5] );
    _AllocStringWorker<CTLocalAllocPolicy>(0LL, (__int64)a2, a2, v5, 1LL, &v6);
    v3 = v6;
  }
  else
  {
    v6 = 0LL;
  }
  LocalFree((HLOCAL)_InterlockedExchange64((volatile __int64 *)a1, (__int64)v3));
  return 1LL;
}
