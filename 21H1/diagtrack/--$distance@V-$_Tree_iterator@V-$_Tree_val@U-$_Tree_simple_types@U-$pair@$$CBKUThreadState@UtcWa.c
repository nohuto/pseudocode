/*
 * XREFs of ??$distance@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@YA_JV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0@Z @ 0x1801A9EDC
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x1800BD4A8 (-erase@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x18014B440 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ?PreExecutionChecks@IActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801556E0 (-PreExecutionChecks@IActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV-$vector@VAct.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801AB0E4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState.c)
 */

__int64 __fastcall std::distance<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>>>(
        __int64 a1,
        __int64 a2)
{
  const unsigned __int64 *v2; // r8
  const unsigned __int64 *v3; // r8
  __int64 v5; // [rsp+28h] [rbp-40h] BYREF
  __int64 v6; // [rsp+30h] [rbp-38h]
  _QWORD v7[2]; // [rsp+38h] [rbp-30h] BYREF
  struct _GUID *v8; // [rsp+48h] [rbp-20h]
  __int64 v9; // [rsp+50h] [rbp-18h]
  struct _GUID *v10; // [rsp+58h] [rbp-10h]

  v8 = (struct _GUID *)Microsoft::Diagnostics::IActionDef::PreExecutionChecks();
  v7[1] = a1;
  v5 = a1;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v5, v8, v2);
  v10 = (struct _GUID *)Microsoft::Diagnostics::IActionDef::PreExecutionChecks();
  v9 = a2;
  v7[0] = a2;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v7, v10, v3);
  v6 = 0LL;
  while ( v5 != v7[0] )
  {
    ++v6;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>,std::_Iterator_base0>::operator++(&v5);
  }
  return v6;
}
