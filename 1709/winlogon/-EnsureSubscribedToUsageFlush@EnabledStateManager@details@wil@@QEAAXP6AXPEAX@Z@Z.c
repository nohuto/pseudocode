/*
 * XREFs of ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x140001D9C
 * Callers:
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x140002160 (-RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_detai.c)
 * Callees:
 *     ?WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1400017CC (-WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBS.c)
 *     ?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x14004CBD0 (-WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSC.c)
 */

void __fastcall wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
        wil::details::EnabledStateManager *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2)
{
  RTL_SRWLOCK *v4; // rdi
  void *v5; // r9
  wil::details *v6; // rbp
  DWORD LastError; // ebx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v8; // rdx

  if ( *(_BYTE *)this )
  {
    v4 = (RTL_SRWLOCK *)((char *)this + 8);
    AcquireSRWLockExclusive((PSRWLOCK)this + 1);
    if ( !*((_QWORD *)this + 5) )
    {
      v6 = (wil::details *)*((_QWORD *)this + 5);
      if ( v6 )
      {
        LastError = GetLastError();
        wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(v6, v8);
        SetLastError(LastError);
      }
      *((_QWORD *)this + 5) = 0LL;
      wil::details::WilApi_SubscribeFeatureStateChangeNotification(
        (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)this + 5,
        a2,
        (void (*)(void *))0xFFFFFFFFFFFFFFFFLL,
        v5);
    }
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
  }
}
