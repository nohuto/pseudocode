/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x14000918C
 * Callers:
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ @ 0x140009404 (--1EnabledStateManager@details@wil@@QEAA@XZ.c)
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1400361A0 (-OnTimer@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x14003F760 (wil--details--_dynamic_atexit_destructor_for__g_enabledStateManager__.c)
 * Callees:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBUCachedUsageData@123@@Z @ 0x140009210 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBUCachedUsageData@123@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x14003CBE0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(wil::details::EnabledStateManager *this)
{
  const struct wil::details::EnabledStateManager::CachedUsageData *v1; // rsi
  const struct wil::details::EnabledStateManager::CachedUsageData *v3; // rbx
  void (*v4)(unsigned int, unsigned int, unsigned int, const char *); // rax

  v1 = (const struct wil::details::EnabledStateManager::CachedUsageData *)*((_QWORD *)this + 7);
  v3 = (const struct wil::details::EnabledStateManager::CachedUsageData *)*((_QWORD *)this + 6);
  if ( (unsigned __int64)(v1 - v3) >= 0x10 )
  {
    while ( v3 != v1 )
    {
      wil::details::EnabledStateManager::RecordCachedUsageUnderLock(this, v3);
      v3 = (const struct wil::details::EnabledStateManager::CachedUsageData *)((char *)v3 + 16);
    }
    *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
    v4 = g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage || (v4 = g_wil_details_apiRecordFeatureUsage) != 0LL )
      ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v4)(0LL, 254LL, 0LL, 0LL);
  }
}
