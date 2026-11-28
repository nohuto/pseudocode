/*
 * XREFs of ?destroy@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180093144
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x18013D050 (wil--details--_dynamic_atexit_destructor_for__g_enabledStateManager__.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180093410 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x180093458 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBUCachedUsageData@123@@Z @ 0x1800934C4 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBUCachedUsageData@123@@Z.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18009368C (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800B01BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1801C2A10 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x1801C35F8 (-WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSC.c)
 */

void __fastcall wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::destroy(
        wil::details::EnabledStateManager *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  const struct wil::details::EnabledStateManager::CachedUsageData *v4; // rdi
  const struct wil::details::EnabledStateManager::CachedUsageData *v5; // rbx
  int v6; // eax
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v7; // rdx
  DirectUI *v8; // rcx
  DirectUI *v9; // rcx
  const char *v10; // [rsp+20h] [rbp-8h]

  if ( wil::details::g_processShutdownInProgress
    || (!wil::details::g_pfnDllShutdownInProgress ? (v6 = 0) : (v6 = wil::details::g_pfnDllShutdownInProgress()), v6) )
  {
    v4 = (const struct wil::details::EnabledStateManager::CachedUsageData *)*(&xmmword_1806D7730 + 1);
    wil::details::g_enabledStateManager = 0;
    v5 = (const struct wil::details::EnabledStateManager::CachedUsageData *)xmmword_1806D7730;
    if ( *(&xmmword_1806D7730 + 1) - xmmword_1806D7730 >= 0x10uLL )
    {
      while ( v5 != v4 )
      {
        wil::details::EnabledStateManager::RecordCachedUsageUnderLock(a1, v5);
        v5 = (const struct wil::details::EnabledStateManager::CachedUsageData *)((char *)v5 + 16);
      }
      *(&xmmword_1806D7730 + 1) = xmmword_1806D7730;
      wil::details::WilApi_RecordFeatureUsage(0LL, 0xFEu, 0, a4, v10);
    }
  }
  else
  {
    wil::details::g_enabledStateManager = 0;
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      &pti,
      0LL);
    wil::details::g_enabledStateManager = 0;
    wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    v8 = (DirectUI *)*((_QWORD *)&xmmword_1806D7760 + 1);
    *((_QWORD *)&xmmword_1806D7760 + 1) = 0LL;
    if ( v8 )
      DirectUI::HFree(v8, v7);
    v9 = (DirectUI *)*((_QWORD *)&xmmword_1806D7740 + 1);
    *((_QWORD *)&xmmword_1806D7740 + 1) = 0LL;
    if ( v9 )
      DirectUI::HFree(v9, v7);
    if ( *(&xmmword_1806D7720 + 1) )
      wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(*(&xmmword_1806D7720 + 1), v7);
    if ( xmmword_1806D7720 )
      wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(xmmword_1806D7720, v7);
    if ( pti )
      wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(pti);
  }
}
