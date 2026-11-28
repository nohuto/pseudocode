/*
 * XREFs of ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x1801F42BC
 * Callers:
 *     ?BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@0PEAUIImmersiveApplication@@@Z @ 0x1801F2630 (-BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@0PEAUIImmersiveApplication@@@Z.c)
 *     ?CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x1801F27C0 (-CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ??0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z @ 0x1801F1D04 (--0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z.c)
 *     ?_Reserve@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAX_K@Z @ 0x1801F3FF0 (-_Reserve@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@D.c)
 */

void __fastcall std::vector<DragViewTracker::DragDropOperationInfo>::push_back(
        std::vector<DragViewTracker::DragDropOperationInfo> *this,
        const DragViewTracker::DragDropOperationInfo *_Val)
{
  DragViewTracker::DragDropOperationInfo *Mylast; // rcx
  DragViewTracker::DragDropOperationInfo *Myfirst; // r8
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdi
  const DragViewTracker::DragDropOperationInfo *v10; // rdx

  Mylast = this->_Mylast;
  if ( _Val < Mylast && this->_Myfirst <= _Val )
  {
    Myfirst = this->_Myfirst;
    v7 = (unsigned __int128)(((char *)_Val - (char *)this->_Myfirst) * (__int128)0x4924924924924925LL) >> 64;
    v8 = (__int64)((unsigned __int128)(((char *)_Val - (char *)this->_Myfirst) * (__int128)0x4924924924924925LL) >> 64) >> 4;
    v9 = (v8 >> 63) + v8;
    if ( Mylast == this->_Myend )
    {
      std::vector<DragViewTracker::DragDropOperationInfo>::_Reserve(this, v7);
      Myfirst = this->_Myfirst;
      Mylast = this->_Mylast;
    }
    v10 = &Myfirst[v9];
  }
  else
  {
    if ( Mylast == this->_Myend )
    {
      std::vector<DragViewTracker::DragDropOperationInfo>::_Reserve(this, (unsigned __int64)_Val);
      Mylast = this->_Mylast;
    }
    v10 = _Val;
  }
  DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(Mylast, v10);
  ++this->_Mylast;
}
