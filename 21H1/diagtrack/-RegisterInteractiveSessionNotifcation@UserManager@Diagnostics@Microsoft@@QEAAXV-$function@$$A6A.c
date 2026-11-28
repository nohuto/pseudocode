/*
 * XREFs of ?RegisterInteractiveSessionNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AXK@Z@std@@@Z @ 0x1801969A4
 * Callers:
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E5544 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004CC7C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x18010A230 (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEBV?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAPEAV?$function@$$A6AXK@Z@1@QEAV21@AEBV21@@Z @ 0x1801930F4 (--$_Emplace_reallocate@AEBV-$function@$$A6AXK@Z@std@@@-$vector@V-$function@$$A6AXK@Z@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UserManager::RegisterInteractiveSessionNotifcation(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  _BYTE v6[16]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v7 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v6,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  if ( *(_QWORD *)(a1 + 344) == *(_QWORD *)(a1 + 336) )
  {
    std::vector<std::function<void (unsigned long)>>::_Emplace_reallocate<std::function<void (unsigned long)> const &>(
      (__int64 *)(a1 + 328),
      *(_QWORD *)(a1 + 336),
      a2);
  }
  else
  {
    std::function<void (bool)>::function<void (bool)>(*(_QWORD *)(a1 + 336), a2);
    *(_QWORD *)(a1 + 336) += 64LL;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v6);
  return std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2, v4);
}
