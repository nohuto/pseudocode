/*
 * XREFs of ??$_Uninit_move@PEAUViewSizePair@@PEAU1@V?$allocator@UViewSizePair@@@std@@U1@@std@@YAPEAUViewSizePair@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UViewSizePair@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801798B0
 * Callers:
 *     ?_Reallocate@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z @ 0x18017EE58 (-_Reallocate@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
ViewSizePair *__fastcall std::_Uninit_move<ViewSizePair *,ViewSizePair *,std::allocator<ViewSizePair>,ViewSizePair>(
        ViewSizePair *a1,
        ViewSizePair *a2,
        ViewSizePair *a3)
{
  ViewSizePair *i; // rbx
  _QWORD *v5; // rdx
  _QWORD v6[7]; // [rsp+0h] [rbp-38h] BYREF
  ViewSizePair *v7; // [rsp+50h] [rbp+18h]
  ViewSizePair *v8; // [rsp+58h] [rbp+20h]

  v7 = a3;
  v6[4] = -2LL;
  v8 = a3;
  try
  {
    while ( a1 != a2 )
    {
      *(_QWORD *)a3 = 0LL;
      if ( a3 != a1 )
      {
        *(_QWORD *)a3 = *(_QWORD *)a1;
        *(_QWORD *)a1 = 0LL;
      }
      *((_QWORD *)a3 + 1) = *((_QWORD *)a1 + 1);
      a3 = (ViewSizePair *)((char *)a3 + 16);
      v7 = a3;
      a1 = (ViewSizePair *)((char *)a1 + 16);
    }
  }
  catch ( ... )
  {
    v5 = v6;
    for ( i = v8; i != v7; i = (ViewSizePair *)((char *)i + 16) )
      ViewSizePair::`scalar deleting destructor'(i, (unsigned int)v5);
    throw;
  }
  return a3;
}
