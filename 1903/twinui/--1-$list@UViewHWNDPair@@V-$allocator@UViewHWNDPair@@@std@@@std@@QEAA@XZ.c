/*
 * XREFs of ??1?$list@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@QEAA@XZ @ 0x180199D8C
 * Callers:
 *     _CompactOverlayPositioner::CompactOverlayPositioner_::_1_::dtor$5 @ 0x1800DA7B1 (_CompactOverlayPositioner--CompactOverlayPositioner_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::list<ViewHWNDPair>::~list<ViewHWNDPair>(std::list<ViewHWNDPair> *this)
{
  std::_List_node<ViewHWNDPair,void *> *Next; // rsi
  std::_List_node<ViewHWNDPair,void *> *v3; // rbx

  Next = this->_Myhead->_Next;
  this->_Myhead->_Next = this->_Myhead;
  this->_Myhead->_Prev = this->_Myhead;
  this->_Mysize = 0LL;
  if ( Next != this->_Myhead )
  {
    do
    {
      v3 = Next->_Next;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&Next->_Myval);
      operator delete(Next);
      Next = v3;
    }
    while ( v3 != this->_Myhead );
  }
  operator delete(this->_Myhead);
}
