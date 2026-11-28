/*
 * XREFs of ?DecrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18024112C
 * Callers:
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1801C9328 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18012822C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180223104 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@@.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::DecrementHitCountAtTriggerBuffer(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        const struct _GUID *a2)
{
  __int64 v4; // rax
  int v5; // eax
  int v7; // eax
  _Mtx_t v8; // [rsp+28h] [rbp-30h] BYREF
  char v9; // [rsp+30h] [rbp-28h]
  _QWORD v10[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v8, this);
  v4 = *std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::find(
          (__int64 *)this + 10,
          &v11,
          a2);
  if ( v4 == *((_QWORD *)this + 10) )
  {
    if ( v9 )
    {
      v5 = _Mtx_unlock(v8);
      if ( v5 )
        std::_Throw_C_error(v5);
    }
    return 0;
  }
  else
  {
    if ( *(_DWORD *)(v4 + 44) )
    {
      std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::_Try_emplace<_GUID const &,>(
        (__int64 *)this + 10,
        (__int64)v10,
        (const void *)(v4 + 28));
      --*(_DWORD *)(v10[0] + 44LL);
    }
    if ( v9 )
    {
      v7 = _Mtx_unlock(v8);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
    return 1;
  }
}
