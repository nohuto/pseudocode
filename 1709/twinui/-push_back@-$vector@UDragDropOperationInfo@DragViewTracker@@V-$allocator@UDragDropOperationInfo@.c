/*
 * XREFs of ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x18023212C
 * Callers:
 *     ?BeginOperation@DragViewTracker@@UEAAJU_GUID@@PEAUIImmersiveApplication@@@Z @ 0x180230B20 (-BeginOperation@DragViewTracker@@UEAAJU_GUID@@PEAUIImmersiveApplication@@@Z.c)
 *     ?CreateOperation@DragViewTracker@@UEAAJU_GUID@@@Z @ 0x180230C70 (-CreateOperation@DragViewTracker@@UEAAJU_GUID@@@Z.c)
 * Callees:
 *     ??0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z @ 0x18023061C (--0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z.c)
 *     ?_Reserve@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAX_K@Z @ 0x180231FF8 (-_Reserve@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@D.c)
 */

void __fastcall std::vector<DragViewTracker::DragDropOperationInfo>::push_back(
        std::vector<DragViewTracker::DragDropOperationInfo> *this,
        const DragViewTracker::DragDropOperationInfo *_Val)
{
  DragViewTracker::DragDropOperationInfo *Mylast; // rax
  const DragViewTracker::DragDropOperationInfo *v3; // rdi
  signed __int64 v5; // rdi
  DragViewTracker::DragDropOperationInfo *v6; // rcx

  Mylast = this->_Mylast;
  v3 = _Val;
  if ( _Val >= Mylast || this->_Myfirst > _Val )
  {
    if ( Mylast == this->_Myend )
      std::vector<DragViewTracker::DragDropOperationInfo>::_Reserve(this, (unsigned __int64)_Val);
    v6 = this->_Mylast;
    if ( v6 )
      goto LABEL_10;
  }
  else
  {
    v5 = (char *)_Val - (char *)this->_Myfirst;
    if ( Mylast == this->_Myend )
      std::vector<DragViewTracker::DragDropOperationInfo>::_Reserve(this, (unsigned __int64)_Val);
    v6 = this->_Mylast;
    if ( v6 )
    {
      v3 = (DragViewTracker::DragDropOperationInfo *)((char *)this->_Myfirst + (v5 & 0xFFFFFFFFFFFFFFE0uLL));
LABEL_10:
      DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(v6, v3);
    }
  }
  ++this->_Mylast;
}
