/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180052190
 * Callers:
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x1800518C0 (-EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ.c)
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x1800519D4 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180051F70 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092D7C (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  unsigned __int64 v5; // rcx
  __int64 v7; // r10
  unsigned __int64 v8; // rdi
  char *v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  HANDLE ProcessHeap; // rax
  DirectUI *v14; // rax
  DirectUI *v15; // rsi
  const void *v16; // r8
  rsize_t v17; // r14
  void *v18; // rdx
  DirectUI *v19; // rcx
  _QWORD *v20; // rax
  __int128 Source; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v7 = *((_QWORD *)this + 5);
  v8 = *((_QWORD *)this + 6) - v7;
  if ( v8 >> 4 )
  {
    v20 = (_QWORD *)*((_QWORD *)this + 5);
    while ( *v20 )
    {
      ++v5;
      v20 += 2;
      if ( v5 >= v8 >> 4 )
        goto LABEL_2;
    }
    *(_QWORD *)&Source = a3;
    *((_QWORD *)&Source + 1) = a4;
    *(_OWORD *)(v7 + 16 * v5) = Source;
    *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v5 + 1);
  }
  else
  {
LABEL_2:
    v9 = (char *)*((_QWORD *)this + 7);
    *(_QWORD *)&Source = a3;
    v10 = (unsigned __int64)&v9[-v7];
    *((_QWORD *)&Source + 1) = a4;
    if ( v8 + 16 >= (unsigned __int64)&v9[-v7] )
    {
      v11 = 16LL;
      if ( 2 * v10 > 0x10 )
        v11 = 2 * v10;
      if ( v10 < v11 )
      {
        v12 = (v11 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
        ProcessHeap = GetProcessHeap();
        v14 = (DirectUI *)HeapAlloc(ProcessHeap, 0, v12);
        v15 = v14;
        if ( !v14 )
          return;
        v16 = (const void *)*((_QWORD *)this + 5);
        v17 = *((_QWORD *)this + 6) - (_QWORD)v16;
        memcpy_s(v14, v12, v16, v17);
        v19 = (DirectUI *)*((_QWORD *)this + 8);
        if ( v15 != v19 )
        {
          if ( v19 )
            DirectUI::HFree(v19, v18);
          *((_QWORD *)this + 8) = v15;
        }
        *((_QWORD *)this + 5) = v15;
        v9 = (char *)v15 + v12;
        *((_QWORD *)this + 6) = (char *)v15 + v17;
        *((_QWORD *)this + 7) = (char *)v15 + v12;
      }
    }
    memcpy_s(
      *((void *const *)this + 6),
      (unsigned __int64)&v9[-*((_QWORD *)this + 6)] & -(__int64)(*((_QWORD *)this + 6) < (unsigned __int64)v9),
      &Source,
      0x10uLL);
    *((_QWORD *)this + 6) += 16LL;
    *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4);
  }
}
