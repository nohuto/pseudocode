/*
 * XREFs of ?_Reallocate@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z @ 0x18017EE58
 * Callers:
 *     ?_Reserve@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z @ 0x18017EFE8 (-_Reserve@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B7A64 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B7B98 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUViewSizePair@@PEAU1@V?$allocator@UViewSizePair@@@std@@U1@@std@@YAPEAUViewSizePair@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UViewSizePair@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801798B0 (--$_Uninit_move@PEAUViewSizePair@@PEAU1@V-$allocator@UViewSizePair@@@std@@U1@@std@@YAPEAUViewSiz.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x180179E94 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 */

void __fastcall std::vector<ViewSizePair>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  ViewSizePair *v4; // rsi
  ViewSizePair *v5; // r12
  ViewSizePair *v6; // rbx
  unsigned __int64 v7; // r15
  ViewSizePair *v8; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = (ViewSizePair *)operator new(16 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<ViewSizePair *,ViewSizePair *,std::allocator<ViewSizePair>,ViewSizePair>(
      *(ViewSizePair **)a1,
      *(ViewSizePair **)(a1 + 8),
      v4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v5 = *(ViewSizePair **)(a1 + 8);
  v6 = *(ViewSizePair **)a1;
  v7 = (unsigned __int64)v5 - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        ViewSizePair::`scalar deleting destructor'(v6);
        v6 = (ViewSizePair *)((char *)v6 + 16);
      }
      while ( v6 != v5 );
      v6 = *(ViewSizePair **)a1;
    }
    operator delete(v6);
  }
  *(_QWORD *)(a1 + 16) = (char *)v4 + 16 * a2;
  *(_QWORD *)(a1 + 8) = (char *)v4 + (v7 & 0xFFFFFFFFFFFFFFF0uLL);
  *(_QWORD *)a1 = v4;
}
