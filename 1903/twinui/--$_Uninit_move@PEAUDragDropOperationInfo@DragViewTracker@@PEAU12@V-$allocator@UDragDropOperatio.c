/*
 * XREFs of ??$_Uninit_move@PEAUDragDropOperationInfo@DragViewTracker@@PEAU12@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@U12@@std@@YAPEAUDragDropOperationInfo@DragViewTracker@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801F1968
 * Callers:
 *     ?_Reallocate@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAX_K@Z @ 0x1801F3BAC (-_Reallocate@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInf.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
DragViewTracker::DragDropOperationInfo *__fastcall std::_Uninit_move<DragViewTracker::DragDropOperationInfo *,DragViewTracker::DragDropOperationInfo *,std::allocator<DragViewTracker::DragDropOperationInfo>,DragViewTracker::DragDropOperationInfo>(
        DragViewTracker::DragDropOperationInfo *_First,
        DragViewTracker::DragDropOperationInfo *_Last,
        DragViewTracker::DragDropOperationInfo *_Dest,
        std::_Wrap_alloc<std::allocator<DragViewTracker::DragDropOperationInfo> > *a4,
        DragViewTracker::DragDropOperationInfo *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  Microsoft::WRL::ComPtr<IImmersiveApplication> *p_spView; // rdx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *i; // rbx
  DragViewTracker::DragDropOperationInfo *v10; // [rsp+50h] [rbp+18h]
  DragViewTracker::DragDropOperationInfo *_Next; // [rsp+58h] [rbp+20h]

  v10 = _Dest;
  _Next = _Dest;
  try
  {
    while ( _First != _Last )
    {
      _Dest->operationId = _First->operationId;
      p_spView = &_First->spView;
      _Dest->spView.ptr_ = 0LL;
      if ( &_Dest->spView != &_First->spView )
      {
        _Dest->spView = (Microsoft::WRL::ComPtr<IImmersiveApplication>)p_spView->ptr_;
        p_spView->ptr_ = 0LL;
      }
      _Dest->states = _First->states;
      _Dest->shellTabId = _First->shellTabId;
      _Dest->dropPoint = _First->dropPoint;
      v10 = ++_Dest;
      ++_First;
    }
  }
  catch ( ... )
  {
    for ( i = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)_Next;
          i != (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v10;
          i += 7 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(i + 2);
    }
    throw;
  }
  return _Dest;
}
