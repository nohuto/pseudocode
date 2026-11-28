/*
 * XREFs of ??$_Buynode@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@1@@Z @ 0x180041D34
 * Callers:
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x180029BC0 (--0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@2@XZ @ 0x180043BB4 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$alloca_ea_180043BB4.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<std::wstring const,unsigned long>>::_Buynode<std::pair<std::wstring,unsigned long>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // [rsp+48h] [rbp+10h]

  v4 = std::_Tree_buy<std::pair<std::wstring const,unsigned long>>::_Buynode0(a1);
  *(_WORD *)(v4 + 24) = 0;
  *(_QWORD *)(v4 + 56) = 7LL;
  *(_QWORD *)(v4 + 48) = 0LL;
  *(_WORD *)(v4 + 32) = 0;
  std::wstring::_Assign_rv((_QWORD *)(v4 + 32), (_QWORD *)a2);
  *(_DWORD *)(v4 + 64) = *(_DWORD *)(a2 + 32);
  return v4;
}
