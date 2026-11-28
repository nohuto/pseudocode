/*
 * XREFs of ?GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x1803CC320
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ @ 0x1803CD4E0 (-_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ.c)
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z @ 0x1803CE0EC (-s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CQueryWithLinguisticAlternatives::GenerateOrQueryFromAlternatives(
        CQueryWithLinguisticAlternatives *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  unsigned int v5; // esi
  __int64 result; // rax
  const WCHAR *v7; // r8
  unsigned __int64 v8; // r9
  unsigned __int16 **v9; // [rsp+20h] [rbp-18h]

  v5 = a2;
  result = a3 == 0LL ? 0x80070057 : 0;
  if ( a3 )
  {
    *a3 = 0LL;
    if ( *((_DWORD *)this + 12) )
    {
      CQueryWithLinguisticAlternatives::_EnsureAlternatives(this);
      return CLinguisticAlternativeGenerator::s_BuildOrQuery(
               *((const unsigned __int16 **)this + 4),
               v5,
               *((_DWORD *)this + 14),
               *((const unsigned __int16 ***)this + 8),
               a3);
    }
    else
    {
      v7 = &pszStart;
      if ( *((_QWORD *)this + 4) )
        v7 = (const WCHAR *)*((_QWORD *)this + 4);
      v8 = -1LL;
      do
        ++v8;
      while ( v7[v8] );
      return _AllocStringWorker<CTCoAllocPolicy>(0LL, a2, v7, v8, (__int64)v9, (char **)a3);
    }
  }
  return result;
}
