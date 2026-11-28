/*
 * XREFs of ??1?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180126940
 * Callers:
 *     _FullscreenEventListener::FullscreenEventListener_::_1_::dtor$12 @ 0x1801267CE (_FullscreenEventListener--FullscreenEventListener_--_1_--dtor$12.c)
 *     _FullscreenEventListener::FullscreenEventListener_::_1_::dtor$5 @ 0x1801267DA (_FullscreenEventListener--FullscreenEventListener_--_1_--dtor$5.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$10 @ 0x1802E0456 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$10.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$5 @ 0x1802E0462 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$5.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$15 @ 0x1802E04A9 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$15.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$6 @ 0x1802E04B5 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$6.c)
 * Callees:
 *     ?clear@?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ @ 0x18004318C (-clear@-$list@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::~_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  std::list<HWND__ *>::clear(a1);
  operator delete(*(void **)a1);
}
