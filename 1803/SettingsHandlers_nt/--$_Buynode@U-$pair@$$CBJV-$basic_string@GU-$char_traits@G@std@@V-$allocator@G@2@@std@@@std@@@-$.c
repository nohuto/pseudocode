/*
 * XREFs of ??$_Buynode@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$_List_buy@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18001F418
 * Callers:
 *     ??$_Insert@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$list@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18001FEA8 (--$_Insert@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@@-$l.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@2@PEAU32@0@Z @ 0x1800257EC (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$ch_ea_1800257EC.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18008A0A8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_List_buy<std::pair<long const,std::wstring>>::_Buynode<std::pair<long const,std::wstring>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  void *v9; // [rsp+40h] [rbp+8h]

  v5 = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,unsigned __int64>>>::_Buynode0(a1);
  v6 = v5;
  v9 = (void *)v5;
  try
  {
    *(_DWORD *)(v5 + 16) = *a4;
    std::wstring::wstring(v5 + 24, a4 + 2);
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(v7, v9);
    throw;
  }
  return v6;
}
