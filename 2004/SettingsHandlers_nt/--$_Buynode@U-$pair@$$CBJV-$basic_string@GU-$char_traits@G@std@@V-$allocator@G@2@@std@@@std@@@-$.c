/*
 * XREFs of ??$_Buynode@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$_List_buy@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x1800458F4
 * Callers:
 *     ??$_Insert@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@U_Nil@2@@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@U_Nil@1@@Z @ 0x18003D408 (--$_Insert@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@U_Ni.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x18003A394 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@.c)
 */

_QWORD *__fastcall std::_List_buy<std::pair<long const,std::wstring>>::_Buynode<std::pair<long const,std::wstring>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  _QWORD *v6; // [rsp+40h] [rbp+8h]

  v6 = std::_List_alloc<0,std::_List_base_types<std::pair<long const,std::wstring>>>::_Buynode0(a1, a2, a3);
  *((_DWORD *)v6 + 4) = *(_DWORD *)a4;
  v6[6] = 7LL;
  v6[5] = 0LL;
  *((_WORD *)v6 + 12) = 0;
  std::wstring::_Assign_rv(v6 + 3, (_QWORD *)(a4 + 8));
  return v6;
}
