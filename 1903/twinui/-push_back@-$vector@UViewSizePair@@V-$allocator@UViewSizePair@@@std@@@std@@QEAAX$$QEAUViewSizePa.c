/*
 * XREFs of ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18019F930
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x18019AC94 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x18019C414 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x18019CED4 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z.c)
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x18019F150 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z @ 0x18019F77C (-_Reserve@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<ViewSizePair>::push_back(std::vector<ViewSizePair> *this, ViewSizePair *_Val)
{
  ViewSizePair *Mylast; // rdx
  ViewSizePair *Myfirst; // rax
  signed __int64 v6; // rbx
  ViewSizePair *v7; // rbx

  Mylast = this->_Mylast;
  if ( _Val >= Mylast || (Myfirst = this->_Myfirst, this->_Myfirst > _Val) )
  {
    if ( Mylast == this->_Myend )
    {
      std::vector<ViewSizePair>::_Reserve(this, (unsigned __int64)Mylast);
      Mylast = this->_Mylast;
    }
    Mylast->view.ptr_ = 0LL;
    if ( Mylast != _Val )
    {
      Mylast->view.ptr_ = _Val->view.ptr_;
      _Val->view.ptr_ = 0LL;
    }
    Mylast->size = _Val->size;
  }
  else
  {
    v6 = (char *)_Val - (char *)Myfirst;
    if ( Mylast == this->_Myend )
    {
      std::vector<ViewSizePair>::_Reserve(this, (unsigned __int64)Mylast);
      Myfirst = this->_Myfirst;
      Mylast = this->_Mylast;
    }
    v7 = (ViewSizePair *)((char *)Myfirst + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
    Mylast->view.ptr_ = 0LL;
    if ( Mylast != v7 )
    {
      Mylast->view.ptr_ = v7->view.ptr_;
      v7->view.ptr_ = 0LL;
    }
    Mylast->size = v7->size;
  }
  ++this->_Mylast;
}
