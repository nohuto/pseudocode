/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1801AB448
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1801AB108 (-erase@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$_ea_1801AB108.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x18013EEF0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801A2BC0 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Micros.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801A64B4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1801AA52C (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Mi.c)
 */

Microsoft::Diagnostics::MiniSlot *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::erase(
        struct _GUID *a1,
        Microsoft::Diagnostics::MiniSlot *a2,
        char *a3)
{
  const unsigned __int64 *v3; // r8
  char *v6; // [rsp+28h] [rbp-60h] BYREF
  struct _GUID *v7; // [rsp+30h] [rbp-58h]
  struct _GUID *v8; // [rsp+38h] [rbp-50h]
  struct _GUID *v9; // [rsp+40h] [rbp-48h]
  struct _GUID *v10; // [rsp+48h] [rbp-40h]
  struct _GUID *v11; // [rsp+50h] [rbp-38h]
  char *v12; // [rsp+58h] [rbp-30h]
  struct _GUID *v13; // [rsp+60h] [rbp-28h]
  char *v14; // [rsp+68h] [rbp-20h]

  v8 = a1;
  v9 = a1;
  v6 = a3;
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>,std::_Iterator_base0>::operator++((__int64)&v6);
  v12 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Extract(
          a1,
          a3);
  v10 = a1;
  v11 = a1;
  v13 = a1;
  std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>(
    (__int64)a1,
    v12);
  v7 = a1;
  v14 = v6;
  *(_QWORD *)a2 = v6;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(a2, v7, v3);
  return a2;
}
