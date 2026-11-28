/*
 * XREFs of ?clear@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAXXZ @ 0x18019F8C8
 * Callers:
 *     ??1?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x180199E34 (--1-$list@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ.c)
 *     ??1CompactOverlayPositioner@@UEAA@XZ @ 0x180199EC8 (--1CompactOverlayPositioner@@UEAA@XZ.c)
 *     ?UnsubscribeFromServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x18019EDE0 (-UnsubscribeFromServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x18019A384 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 */

void __fastcall std::list<ViewSizePair>::clear(std::list<ViewSizePair> *this)
{
  std::_List_node<ViewSizePair,void *> *Next; // rsi
  std::_List_node<ViewSizePair,void *> *v3; // rbx

  Next = this->_Myhead->_Next;
  this->_Myhead->_Next = this->_Myhead;
  this->_Myhead->_Prev = this->_Myhead;
  this->_Mysize = 0LL;
  if ( Next != this->_Myhead )
  {
    do
    {
      v3 = Next->_Next;
      ViewSizePair::`scalar deleting destructor'(&Next->_Myval);
      operator delete(Next);
      Next = v3;
    }
    while ( v3 != this->_Myhead );
  }
}
