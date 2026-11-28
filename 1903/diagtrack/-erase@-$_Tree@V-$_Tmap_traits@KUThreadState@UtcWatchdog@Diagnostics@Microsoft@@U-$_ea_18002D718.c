/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18002D718
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x18002D44C (-erase@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180003530 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??$_Freenode0@V?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180024CA8 (--$_Freenode0@V-$allocator@U-$_Tree_node@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Micro.c)
 *     ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ @ 0x1800285A8 (--E-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadSt_ea_1800285A8.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18002BAEC (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Mi.c)
 */

Microsoft::Diagnostics::MiniSlot *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::erase(
        struct _GUID *a1,
        Microsoft::Diagnostics::MiniSlot *a2,
        _QWORD *a3)
{
  const unsigned __int64 *v3; // r8
  _QWORD *v5; // [rsp+20h] [rbp-78h]
  _QWORD v7[9]; // [rsp+30h] [rbp-68h] BYREF
  struct _GUID *v8; // [rsp+78h] [rbp-20h]
  char *v9; // [rsp+80h] [rbp-18h]

  v7[1] = a1;
  v7[2] = a1;
  v7[3] = a1;
  v7[0] = a3;
  std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>>::operator++((__int64)v7);
  v5 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Extract(
         a1,
         a3);
  v7[4] = a1;
  v7[5] = a1;
  v7[6] = a1;
  v7[7] = a1;
  v9 = (char *)v5 + 28;
  std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>::_Freenode0<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>(
    (__int64)a1,
    (__int64)v5);
  v8 = a1;
  v7[8] = v7[0];
  *(_QWORD *)a2 = v7[0];
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(a2, v8, v3);
  return a2;
}
