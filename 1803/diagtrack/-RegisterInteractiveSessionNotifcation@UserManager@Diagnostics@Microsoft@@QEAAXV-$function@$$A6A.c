/*
 * XREFs of ?RegisterInteractiveSessionNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AXK@Z@std@@@Z @ 0x1800820C0
 * Callers:
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E1A98 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$emplace_back@AEBV?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAAEAV?$function@$$A6AXK@Z@1@AEBV21@@Z @ 0x18007DFC0 (--$emplace_back@AEBV-$function@$$A6AXK@Z@std@@@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UserManager::RegisterInteractiveSessionNotifcation(__int64 a1, __int64 a2)
{
  int v4; // eax
  _Mtx_t v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (struct _Mtx_internal_imp_t *)a1);
  std::vector<std::function<void (unsigned long)>>::emplace_back<std::function<void (unsigned long)> const &>(
    (__int64 *)(a1 + 216),
    a2);
  if ( v7 )
  {
    v4 = _Mtx_unlock(v6);
    if ( v4 )
      std::_Throw_C_error(v4);
  }
  return std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2);
}
