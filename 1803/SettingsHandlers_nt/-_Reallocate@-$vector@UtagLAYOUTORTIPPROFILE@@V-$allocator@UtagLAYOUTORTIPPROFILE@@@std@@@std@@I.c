/*
 * XREFs of ?_Reallocate@?$vector@UtagLAYOUTORTIPPROFILE@@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@IEAAX_K@Z @ 0x18003A624
 * Callers:
 *     ?_Reserve@?$vector@UtagLAYOUTORTIPPROFILE@@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@IEAAX_K@Z @ 0x18003A720 (-_Reserve@-$vector@UtagLAYOUTORTIPPROFILE@@V-$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@IEAA.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800185DC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUtagLAYOUTORTIPPROFILE@@PEAU1@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@U1@@std@@YAPEAUtagLAYOUTORTIPPROFILE@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18003972C (--$_Uninit_move@PEAUtagLAYOUTORTIPPROFILE@@PEAU1@V-$allocator@UtagLAYOUTORTIPPROFILE@@@std@@U1@@.c)
 */

_OWORD *__fastcall std::vector<tagLAYOUTORTIPPROFILE>::_Reallocate(void **a1, unsigned __int64 a2)
{
  _OWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  _OWORD *result; // rax
  void *v8; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x70381C0E070381LL || (v4 = operator new(584 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<tagLAYOUTORTIPPROFILE *,tagLAYOUTORTIPPROFILE *,std::allocator<tagLAYOUTORTIPPROFILE>,tagLAYOUTORTIPPROFILE>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(v5, v8);
    throw;
  }
  v6 = ((_BYTE *)a1[1] - (_BYTE *)*a1) / 584;
  if ( *a1 )
    operator delete(*a1);
  a1[2] = (char *)v4 + 584 * a2;
  result = (_OWORD *)((char *)v4 + 584 * v6);
  a1[1] = result;
  *a1 = v4;
  return result;
}
