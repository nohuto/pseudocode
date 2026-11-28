/*
 * XREFs of ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x180039CB0
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180039C00 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 * Callees:
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180039E2C (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPT.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180039FEC (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::FeatureStateManager::SubscribeToUsageFlush(
        wil::details::FeatureStateManager *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *))
{
  __int64 v6; // rbx
  __int64 v7; // rax
  RTL_SRWLOCK *v8; // rbp
  char *v9; // [rsp+20h] [rbp-38h] BYREF

  *a2 = 0LL;
  if ( *(_BYTE *)this )
  {
    if ( *((_QWORD *)this + 3) )
      goto LABEL_12;
    if ( !*((_QWORD *)this + 2) )
    {
      v9 = 0LL;
      if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                  *((_QWORD *)this + 1),
                  &v9) >= 0
        && !*((_QWORD *)this + 2) )
      {
        *((_QWORD *)this + 2) = v9;
      }
    }
    v6 = (*((_QWORD *)this + 2) + 32LL) & -(__int64)(*((_QWORD *)this + 2) != 0LL);
    AcquireSRWLockExclusive((PSRWLOCK)this + 4);
    v7 = *((_QWORD *)this + 3);
    if ( !v7 )
    {
      *((_QWORD *)this + 3) = v6;
      v7 = v6;
    }
    if ( this != (wil::details::FeatureStateManager *)-32LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
      v7 = *((_QWORD *)this + 3);
    }
    if ( v7 )
    {
LABEL_12:
      AcquireSRWLockExclusive((PSRWLOCK)this + 4);
      v9 = (char *)this + 32;
      if ( !*((_QWORD *)this + 12) )
      {
        v8 = (RTL_SRWLOCK *)*((_QWORD *)this + 3);
        if ( v8 )
        {
          *((_QWORD *)this + 12) = 0LL;
          AcquireSRWLockExclusive(v8);
          wil::details_abi::SubscriptionList::SubscribeUnderLock(
            (wil::details_abi::SubscriptionList *)&v8[25],
            (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)this + 12,
            (void (*)(void *))_lambda_152aa9d2a3a0648fa2fa7fcef514b376_::_lambda_invoker_cdecl_,
            this);
          ReleaseSRWLockExclusive(v8);
        }
      }
      wil::details_abi::SubscriptionList::SubscribeUnderLock(
        (wil::details::FeatureStateManager *)((char *)this + 176),
        a2,
        a3,
        0LL);
      if ( *a2 )
        *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)*a2 | 0x80000000);
      if ( this != (wil::details::FeatureStateManager *)-32LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    }
  }
}
