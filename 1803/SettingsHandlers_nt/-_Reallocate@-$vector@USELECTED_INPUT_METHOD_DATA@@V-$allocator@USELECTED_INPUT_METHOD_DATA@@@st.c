/*
 * XREFs of ?_Reallocate@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@IEAAX_K@Z @ 0x180228A40
 * Callers:
 *     ?_Reserve@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@IEAAX_K@Z @ 0x180228B38 (-_Reserve@-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800185DC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUSELECTED_INPUT_METHOD_DATA@@PEAU1@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@U1@@std@@YAPEAUSELECTED_INPUT_METHOD_DATA@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802280AC (--$_Uninit_move@PEAUSELECTED_INPUT_METHOD_DATA@@PEAU1@V-$allocator@USELECTED_INPUT_METHOD_DATA@@.c)
 */

char *__fastcall std::vector<SELECTED_INPUT_METHOD_DATA>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // r14
  char *result; // rax
  void *v7; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x5FD017F405FD01LL || (v4 = (char *)operator new(684 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<SELECTED_INPUT_METHOD_DATA *,SELECTED_INPUT_METHOD_DATA *,std::allocator<SELECTED_INPUT_METHOD_DATA>,SELECTED_INPUT_METHOD_DATA>(
      *a1,
      a1[1],
      (__int64)v4);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = (a1[1] - *a1) / 684;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = (__int64)&v4[684 * a2];
  result = &v4[684 * v5];
  a1[1] = (__int64)result;
  *a1 = (__int64)v4;
  return result;
}
