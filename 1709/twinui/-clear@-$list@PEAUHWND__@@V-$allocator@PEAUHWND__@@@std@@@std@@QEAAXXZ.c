/*
 * XREFs of ?clear@?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ @ 0x1800E4230
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18002E510 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800E3E80 (-OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@.c)
 *     ??1?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x1801E17C0 (--1-$list@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1801E1800 (--1-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@std@@U.c)
 *     ??1FullscreenEventListener@@UEAA@XZ @ 0x1801E1AD4 (--1FullscreenEventListener@@UEAA@XZ.c)
 *     ??1CGlobalRudeWindowManager@@UEAA@XZ @ 0x180395AE8 (--1CGlobalRudeWindowManager@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<HWND__ *>::clear(std::list<HWND__ *> *this)
{
  std::_List_node<HWND__ *,void *> *Myhead; // rax
  std::_List_node<HWND__ *,void *> *Next; // rcx
  std::_List_node<HWND__ *,void *> *v4; // rbx

  Myhead = this->_Myhead;
  Next = this->_Myhead->_Next;
  Myhead->_Next = Myhead;
  this->_Myhead->_Prev = this->_Myhead;
  this->_Mysize = 0LL;
  if ( Next != this->_Myhead )
  {
    do
    {
      v4 = Next->_Next;
      operator delete(Next);
      Next = v4;
    }
    while ( v4 != this->_Myhead );
  }
}
