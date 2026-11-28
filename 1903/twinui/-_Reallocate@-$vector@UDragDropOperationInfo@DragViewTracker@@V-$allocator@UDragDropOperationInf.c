/*
 * XREFs of ?_Reallocate@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAX_K@Z @ 0x1801F3BAC
 * Callers:
 *     ?_Reserve@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAX_K@Z @ 0x1801F3FF0 (-_Reserve@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUDragDropOperationInfo@DragViewTracker@@PEAU12@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@U12@@std@@YAPEAUDragDropOperationInfo@DragViewTracker@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801F1968 (--$_Uninit_move@PEAUDragDropOperationInfo@DragViewTracker@@PEAU12@V-$allocator@UDragDropOperatio.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<DragViewTracker::DragDropOperationInfo>::_Reallocate(
        std::vector<DragViewTracker::DragDropOperationInfo> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<DragViewTracker::DragDropOperationInfo> > *a4)
{
  DragViewTracker::DragDropOperationInfo *v6; // rbx
  DragViewTracker::DragDropOperationInfo *Mylast; // r12
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *Myfirst; // rdi
  signed __int64 v9; // r15
  DragViewTracker::DragDropOperationInfo *v10; // [rsp+20h] [rbp-38h]
  std::_Nonscalar_ptr_iterator_tag v11; // [rsp+28h] [rbp-30h]
  DragViewTracker::DragDropOperationInfo *v12; // [rsp+68h] [rbp+10h]

  v6 = 0LL;
  v12 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x492492492492492LL
      || (v6 = (DragViewTracker::DragDropOperationInfo *)operator new(56 * _Count), (v12 = v6) == 0LL) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<DragViewTracker::DragDropOperationInfo *,DragViewTracker::DragDropOperationInfo *,std::allocator<DragViewTracker::DragDropOperationInfo>,DragViewTracker::DragDropOperationInfo>(
      this->_Myfirst,
      this->_Mylast,
      v6,
      a4,
      v10,
      v11);
  }
  catch ( ... )
  {
    operator delete(v12);
    throw;
  }
  Mylast = this->_Mylast;
  Myfirst = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)this->_Myfirst;
  v9 = Mylast - this->_Myfirst;
  if ( this->_Myfirst )
  {
    if ( Myfirst != (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Mylast )
    {
      do
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(Myfirst + 2);
        Myfirst += 7;
      }
      while ( Myfirst != (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Mylast );
      Myfirst = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)this->_Myfirst;
    }
    operator delete(Myfirst);
  }
  this->_Myend = &v6[_Count];
  this->_Mylast = &v6[v9];
  this->_Myfirst = v6;
}
