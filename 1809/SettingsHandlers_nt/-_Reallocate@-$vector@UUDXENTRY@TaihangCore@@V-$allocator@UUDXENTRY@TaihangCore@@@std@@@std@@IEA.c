/*
 * XREFs of ?_Reallocate@?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@IEAAX_K@Z @ 0x1802560C0
 * Callers:
 *     ?_Reserve@?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@IEAAX_K@Z @ 0x1802561C0 (-_Reserve@-$vector@UUDXENTRY@TaihangCore@@V-$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@IEAAX_.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018B28 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUUDXENTRY@TaihangCore@@PEAU12@V?$allocator@UUDXENTRY@TaihangCore@@@std@@U12@@std@@YAPEAUUDXENTRY@TaihangCore@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180254158 (--$_Uninit_move@PEAUUDXENTRY@TaihangCore@@PEAU12@V-$allocator@UUDXENTRY@TaihangCore@@@std@@U12@@.c)
 */

char *__fastcall std::vector<TaihangCore::UDXENTRY>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // r14
  char *result; // rax
  void *v7; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x444444444444444LL || (v4 = (char *)operator new(60 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<TaihangCore::UDXENTRY *,TaihangCore::UDXENTRY *,std::allocator<TaihangCore::UDXENTRY>,TaihangCore::UDXENTRY>(
      *a1,
      a1[1],
      (__int64)v4);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = (a1[1] - *a1) / 60;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = (__int64)&v4[60 * a2];
  result = &v4[60 * v5];
  a1[1] = (__int64)result;
  *a1 = (__int64)v4;
  return result;
}
