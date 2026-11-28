/*
 * XREFs of ??1?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x180199E34
 * Callers:
 *     _CompactOverlayPositioner::CompactOverlayPositioner_::_1_::dtor$6 @ 0x1800DA7CA (_CompactOverlayPositioner--CompactOverlayPositioner_--_1_--dtor$6.c)
 * Callees:
 *     ?clear@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAXXZ @ 0x18019F8C8 (-clear@-$list@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::list<ViewSizePair>::~list<ViewSizePair>(std::list<ViewSizePair> *this)
{
  std::list<ViewSizePair>::clear(this);
  operator delete(this->_Myhead);
}
