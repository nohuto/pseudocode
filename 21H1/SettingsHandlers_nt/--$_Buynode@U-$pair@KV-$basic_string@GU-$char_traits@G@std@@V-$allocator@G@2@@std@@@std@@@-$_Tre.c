/*
 * XREFs of ??$_Buynode@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@$$QEAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18003BF6C
 * Callers:
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x180024F14 (--0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@XZ @ 0x18003D8F8 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBKV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<unsigned long const,std::wstring>>::_Buynode<std::pair<unsigned long,std::wstring>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // [rsp+48h] [rbp+10h]

  v4 = std::_Tree_buy<std::pair<unsigned long const,std::wstring>>::_Buynode0(a1);
  *(_WORD *)(v4 + 24) = 0;
  *(_DWORD *)(v4 + 32) = *(_DWORD *)a2;
  *(_QWORD *)(v4 + 64) = 7LL;
  *(_QWORD *)(v4 + 56) = 0LL;
  *(_WORD *)(v4 + 40) = 0;
  std::wstring::_Assign_rv((_QWORD *)(v4 + 40), (_QWORD *)(a2 + 8));
  return v4;
}
