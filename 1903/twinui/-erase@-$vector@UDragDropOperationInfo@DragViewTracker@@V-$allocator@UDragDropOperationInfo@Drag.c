/*
 * XREFs of ?erase@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@@Z @ 0x1801F41D8
 * Callers:
 *     ?ObliterateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x1801F35E0 (-ObliterateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z.c)
 *     ?UpdateOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z @ 0x1801F38D0 (-UpdateOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > > *__fastcall std::vector<DragViewTracker::DragDropOperationInfo>::erase(
        std::vector<DragViewTracker::DragDropOperationInfo> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > > _Where)
{
  DragViewTracker::DragDropOperationInfo *Mylast; // rdi
  DragViewTracker::DragDropOperationInfo *v7; // r14
  Microsoft::WRL::ComPtr<IImmersiveApplication> *p_spView; // rsi
  IImmersiveApplication *ptr; // rcx
  Microsoft::WRL::ComPtr<IImmersiveApplication> *v10; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v11; // rsi
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v13; // [rsp+50h] [rbp+8h] BYREF

  Mylast = this->_Mylast;
  v7 = _Where._Ptr + 1;
  if ( _Where._Ptr + 1 != Mylast )
  {
    p_spView = &_Where._Ptr->spView;
    do
    {
      *(_GUID *)&p_spView[-2].ptr_ = v7->operationId;
      ptr = 0LL;
      v10 = p_spView + 7;
      if ( &v13 != (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&p_spView[7] )
      {
        ptr = v10->ptr_;
        v10->ptr_ = 0LL;
      }
      v13.ptr_ = (ICallingProcessInfo *)p_spView->ptr_;
      p_spView->ptr_ = ptr;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
      LODWORD(p_spView[1].ptr_) = p_spView[8].ptr_;
      *(_OWORD *)((char *)&p_spView[1].ptr_ + 4) = *(_OWORD *)((char *)&p_spView[8].ptr_ + 4);
      *(Microsoft::WRL::ComPtr<IImmersiveApplication> *)((char *)p_spView + 28) = *(Microsoft::WRL::ComPtr<IImmersiveApplication> *)((char *)p_spView + 84);
      ++v7;
      p_spView += 7;
    }
    while ( v7 != Mylast );
    Mylast = this->_Mylast;
  }
  v11 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&Mylast[-1];
  do
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11 + 2);
    v11 += 7;
  }
  while ( v11 != (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Mylast );
  --this->_Mylast;
  result->_Ptr = _Where._Ptr;
  return result;
}
