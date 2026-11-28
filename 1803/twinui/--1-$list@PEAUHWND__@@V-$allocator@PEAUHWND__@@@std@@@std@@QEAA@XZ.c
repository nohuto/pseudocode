/*
 * XREFs of ??1?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x1801268E0
 * Callers:
 *     _FullscreenEventListener::FullscreenEventListener_::_1_::dtor$13 @ 0x1801267B2 (_FullscreenEventListener--FullscreenEventListener_--_1_--dtor$13.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$11 @ 0x1802E043A (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$11.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$16 @ 0x1802E048D (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$16.c)
 * Callees:
 *     ?clear@?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ @ 0x18004318C (-clear@-$list@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::list<HWND__ *>::~list<HWND__ *>(void **a1)
{
  std::list<HWND__ *>::clear((__int64)a1);
  operator delete(*a1);
}
