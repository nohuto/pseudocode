/*
 * XREFs of ??1EnabledStateManager@details@wil@@QEAA@XZ @ 0x180092D4C
 * Callers:
 *     ?destroy@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180105358 (-destroy@-$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXX.c)
 * Callees:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18006C680 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800A4270 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1801997C4 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x18019A798 (-WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSC.c)
 */

void __fastcall wil::details::EnabledStateManager::~EnabledStateManager(
        wil::details::EnabledStateManager *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  _TP_TIMER *v5; // rsi
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v6; // rdx
  DirectUI *v7; // rcx
  DirectUI *v8; // rcx
  wil::details *v9; // rcx
  wil::details *v10; // rcx
  _TP_TIMER *v11; // rcx
  DWORD LastError; // ebx

  *(_BYTE *)this = 0;
  v5 = (_TP_TIMER *)*((_QWORD *)this + 2);
  if ( v5 )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v5);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 2) = 0LL;
  *(_BYTE *)this = 0;
  wil::details::EnabledStateManager::RecordCachedUsageUnderLock(this, a2, a3, a4);
  v7 = (DirectUI *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v7 )
    DirectUI::HFree(v7, v6);
  v8 = (DirectUI *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v8 )
    DirectUI::HFree(v8, v6);
  v9 = (wil::details *)*((_QWORD *)this + 5);
  if ( v9 )
    wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(v9, v6);
  v10 = (wil::details *)*((_QWORD *)this + 4);
  if ( v10 )
    wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(v10, v6);
  v11 = (_TP_TIMER *)*((_QWORD *)this + 2);
  if ( v11 )
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v11);
}
