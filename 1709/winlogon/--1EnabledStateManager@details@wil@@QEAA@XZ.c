/*
 * XREFs of ??1EnabledStateManager@details@wil@@QEAA@XZ @ 0x14002D1D0
 * Callers:
 *     ??1?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x140015598 (--1-$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140006920 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x14002D164 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x140049E58 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x14004CBD0 (-WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSC.c)
 */

void __fastcall wil::details::EnabledStateManager::~EnabledStateManager(
        wil::details::EnabledStateManager *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  _TP_TIMER *v5; // rsi
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v6; // rdx
  void *v7; // rcx
  void *v8; // rcx
  wil::details *v9; // rcx
  wil::details *v10; // rcx
  _TP_TIMER *v11; // rcx
  DWORD LastError; // ebx

  *(_BYTE *)this = 0;
  v5 = (_TP_TIMER *)*((_QWORD *)this + 2);
  if ( v5 )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolTimer<0>::Destroy(v5);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 2) = 0LL;
  *(_BYTE *)this = 0;
  wil::details::EnabledStateManager::RecordCachedUsageUnderLock(this, a2, a3, a4);
  v7 = (void *)*((_QWORD *)this + 13);
  if ( v7 )
    MemoryFree(v7);
  v8 = (void *)*((_QWORD *)this + 9);
  if ( v8 )
    MemoryFree(v8);
  v9 = (wil::details *)*((_QWORD *)this + 5);
  if ( v9 )
    wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(v9, v6);
  v10 = (wil::details *)*((_QWORD *)this + 4);
  if ( v10 )
    wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(v10, v6);
  v11 = (_TP_TIMER *)*((_QWORD *)this + 2);
  if ( v11 )
    wil::details::DestroyThreadPoolTimer<0>::Destroy(v11);
}
