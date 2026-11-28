/*
 * XREFs of _std::_Hash_std::_Uset_traits_HWND_______ptr64_std::_Uhash_compare_HWND_______ptr64_std::hash_HWND_______ptr64__std::equal_to_HWND_______ptr64____std::allocator_HWND_______ptr64__0___::_Insert_HWND_______ptr64_const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_HWND_______ptr64____std::_Iterator_base0____::_1_::catch$1 @ 0x1803425FC
 * Callers:
 *     <none>
 * Callees:
 *     ?erase@?$list@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@Z @ 0x180099C70 (-erase@-$list@U-$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V-$.c)
 *     _CxxThrowException_0 @ 0x18009EA1B (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Hash_std::_Uset_traits_HWND_______ptr64_std::_Uhash_compare_HWND_______ptr64_std::hash_HWND_______ptr64__std::equal_to_HWND_______ptr64____std::allocator_HWND_______ptr64__0___::_Insert_HWND_______ptr64_const_____ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_HWND_______ptr64____std::_Iterator_base0____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::erase(
    *(__int64 ***)(a2 + 80),
    (_QWORD *)(a2 + 40),
    *(__int64 **)(a2 + 104));
  throw;
}
