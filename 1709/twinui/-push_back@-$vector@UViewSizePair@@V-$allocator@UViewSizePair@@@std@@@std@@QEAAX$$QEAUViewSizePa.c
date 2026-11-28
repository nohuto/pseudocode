/*
 * XREFs of ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x1801E7898
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1801E48EC (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x1801E5DB4 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x1801E7390 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z @ 0x1801E781C (-_Reserve@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<ViewSizePair>::push_back(std::vector<ViewSizePair> *this, ViewSizePair *_Val)
{
  ViewSizePair *Mylast; // rax
  ViewSizePair *v3; // rbx
  signed __int64 v5; // rbx
  ViewSizePair *v6; // rcx

  Mylast = this->_Mylast;
  v3 = _Val;
  if ( _Val >= Mylast || this->_Myfirst > _Val )
  {
    if ( Mylast == this->_Myend )
      std::vector<ViewSizePair>::_Reserve(this, (unsigned __int64)_Val);
    v6 = this->_Mylast;
    if ( v6 )
      goto LABEL_10;
  }
  else
  {
    v5 = (char *)_Val - (char *)this->_Myfirst;
    if ( Mylast == this->_Myend )
      std::vector<ViewSizePair>::_Reserve(this, (unsigned __int64)_Val);
    v6 = this->_Mylast;
    if ( v6 )
    {
      v3 = (ViewSizePair *)((char *)this->_Myfirst + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_10:
      v6->view.ptr_ = 0LL;
      if ( v6 != v3 )
      {
        v6->view.ptr_ = v3->view.ptr_;
        v3->view.ptr_ = 0LL;
      }
      v6->size = v3->size;
    }
  }
  ++this->_Mylast;
}
