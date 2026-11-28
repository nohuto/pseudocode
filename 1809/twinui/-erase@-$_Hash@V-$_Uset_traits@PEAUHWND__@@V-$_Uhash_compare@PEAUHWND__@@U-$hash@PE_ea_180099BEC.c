/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@V32@@Z @ 0x180099BEC
 * Callers:
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@V32@0@Z @ 0x18002EAD0 (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PE_ea_18002EAD0.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180032330 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     _std::_Hash_std::_Uset_traits_HWND_______ptr64_std::_Uhash_compare_HWND_______ptr64_std::hash_HWND_______ptr64__std::equal_to_HWND_______ptr64____std::allocator_HWND_______ptr64__0___::_Insert_HWND_______ptr64_const_&___ptr64_std::_Nil__::_1_::catch$0 @ 0x1800C6940 (_std--_Hash_std--_Uset_traits_HWND_______ptr64_std--_Uhash_compare_HWND_______ptr64_ea_1800C6940.c)
 *     _std::_Hash_std::_Uset_traits_HWND_______ptr64_std::_Uhash_compare_HWND_______ptr64_std::hash_HWND_______ptr64__std::equal_to_HWND_______ptr64____std::allocator_HWND_______ptr64__0___::_Insert_HWND_______ptr64_const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_HWND_______ptr64____std::_Iterator_base0____::_1_::catch$0 @ 0x180342624 (_std--_Hash_std--_Uset_traits_HWND_______ptr64_std--_Uhash_compare_HWND_______ptr64_ea_180342624.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA_KAEBQEAUHWND__@@@Z @ 0x180097BB0 (-_Hashval@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@.c)
 *     ?erase@?$list@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@Z @ 0x180099C70 (-erase@-$list@U-$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V-$.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD *result; // rax
  char v12; // [rsp+30h] [rbp+8h] BYREF

  v6 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
         (__int64)a1,
         (const unsigned __int8 *)(a3 + 16));
  v7 = a1[2];
  v8 = 2 * v6;
  if ( *(_QWORD *)(v7 + 16 * v6 + 8) == a3 )
  {
    if ( *(_QWORD *)(v7 + 16 * v6) == a3 )
    {
      *(_QWORD *)(v7 + 16 * v6) = *a1;
      v7 = a1[2];
      v9 = *a1;
    }
    else
    {
      v9 = *(_QWORD *)(a3 + 8);
    }
    *(_QWORD *)(v7 + 8 * v8 + 8) = v9;
  }
  else if ( *(_QWORD *)(v7 + 16 * v6) == a3 )
  {
    *(_QWORD *)(v7 + 16 * v6) = *(_QWORD *)a3;
  }
  v10 = *(_QWORD *)std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::erase(
                     a1,
                     &v12,
                     a3);
  result = a2;
  *a2 = v10;
  return result;
}
