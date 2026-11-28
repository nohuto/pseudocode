/*
 * XREFs of ?GetAlternative@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x1803CC3C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ @ 0x1803CD4E0 (-_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ.c)
 */

__int64 __fastcall CQueryWithLinguisticAlternatives::GetAlternative(
        CQueryWithLinguisticAlternatives *this,
        unsigned int a2,
        char **a3)
{
  __int64 v3; // rsi
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  const WCHAR *v10; // r8
  unsigned __int64 v11; // r9
  __int64 v12; // [rsp+20h] [rbp-18h]

  v3 = a2;
  result = a3 == 0LL ? 0x80070057 : 0;
  if ( a3 )
  {
    *a3 = 0LL;
    if ( *((_DWORD *)this + 12) )
    {
      CQueryWithLinguisticAlternatives::_EnsureAlternatives(this);
      if ( (unsigned int)v3 >= *((_DWORD *)this + 14) )
      {
        return 2147942487LL;
      }
      else
      {
        v9 = *((_QWORD *)this + 8);
        v10 = &pszStart;
        if ( *(_QWORD *)(v9 + 8 * v3) )
          v10 = *(const WCHAR **)(v9 + 8 * v3);
        v11 = -1LL;
        do
          ++v11;
        while ( v10[v11] );
        return _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v10, v11, v12, a3);
      }
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
