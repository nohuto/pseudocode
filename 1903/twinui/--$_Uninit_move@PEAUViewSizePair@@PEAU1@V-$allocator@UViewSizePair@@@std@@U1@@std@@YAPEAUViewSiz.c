/*
 * XREFs of ??$_Uninit_move@PEAUViewSizePair@@PEAU1@V?$allocator@UViewSizePair@@@std@@U1@@std@@YAPEAUViewSizePair@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UViewSizePair@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180199C78
 * Callers:
 *     ?_Reallocate@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z @ 0x18019F5EC (-_Reallocate@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
ViewSizePair *__fastcall std::_Uninit_move<ViewSizePair *,ViewSizePair *,std::allocator<ViewSizePair>,ViewSizePair>(
        ViewSizePair *_First,
        ViewSizePair *_Last,
        ViewSizePair *_Dest,
        std::_Wrap_alloc<std::allocator<ViewSizePair> > *a4,
        ViewSizePair *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  ViewSizePair *i; // rbx
  std::_Nonscalar_ptr_iterator_tag *p_formal; // rdx
  std::_Nonscalar_ptr_iterator_tag __formal; // [rsp+0h] [rbp-38h] BYREF
  __int64 v10; // [rsp+20h] [rbp-18h]
  ViewSizePair *v11; // [rsp+50h] [rbp+18h]
  ViewSizePair *_Next; // [rsp+58h] [rbp+20h]

  v11 = _Dest;
  v10 = -2LL;
  _Next = _Dest;
  try
  {
    while ( _First != _Last )
    {
      _Dest->view.ptr_ = 0LL;
      if ( _Dest != _First )
      {
        _Dest->view.ptr_ = _First->view.ptr_;
        _First->view.ptr_ = 0LL;
      }
      _Dest->size = _First->size;
      v11 = ++_Dest;
      ++_First;
    }
  }
  catch ( ... )
  {
    p_formal = &__formal;
    for ( i = _Next; i != v11; ++i )
      ViewSizePair::`scalar deleting destructor'(i, (unsigned int)p_formal);
    throw;
  }
  return _Dest;
}
