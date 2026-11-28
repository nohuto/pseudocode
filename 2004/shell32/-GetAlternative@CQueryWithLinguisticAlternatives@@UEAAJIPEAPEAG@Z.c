/*
 * XREFs of ?GetAlternative@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x1803F7070
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ @ 0x1803F8210 (-_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ.c)
 */

__int64 __fastcall CQueryWithLinguisticAlternatives::GetAlternative(
        CQueryWithLinguisticAlternatives *this,
        unsigned int a2,
        char **a3)
{
  __int64 v3; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  const WCHAR *v9; // r8
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-18h]

  v3 = a2;
  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( !*((_DWORD *)this + 12) )
    return 2147500037LL;
  CQueryWithLinguisticAlternatives::_EnsureAlternatives(this);
  if ( (unsigned int)v3 >= *((_DWORD *)this + 14) )
    return 2147942487LL;
  v8 = *((_QWORD *)this + 8);
  v9 = &pszStart;
  if ( *(_QWORD *)(v8 + 8 * v3) )
    v9 = *(const WCHAR **)(v8 + 8 * v3);
  v10 = -1LL;
  do
    ++v10;
  while ( v9[v10] );
  return _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v9, v10, v12, a3);
}
