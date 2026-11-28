/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x14002A5C0
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x14002A190 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x14002A468 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400054B0 (-MemoryFree@@YAXPEAX@Z.c)
 */

void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  rsize_t v4; // rsi
  __int64 v7; // r10
  __int64 v8; // rdx
  unsigned __int64 v9; // rax
  char *v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdi
  HANDLE ProcessHeap; // rax
  char *v15; // rax
  char *v16; // r14
  const void *v17; // r8
  rsize_t v18; // r15
  void *v19; // rcx
  unsigned __int64 v20; // rax
  _QWORD *v21; // r11
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v22; // rdi
  __int128 Source; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0LL;
  *a2 = 0LL;
  v7 = *((_QWORD *)this + 5);
  v8 = 0LL;
  v9 = *((_QWORD *)this + 6) - v7;
  if ( v9 >> 4 )
  {
    v21 = (_QWORD *)*((_QWORD *)this + 5);
    while ( 1 )
    {
      v22 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v8 + 1);
      if ( !*v21 )
        break;
      v21 += 2;
      ++v8;
      if ( (unsigned __int64)v22 >= v9 >> 4 )
        goto LABEL_2;
    }
    *(_QWORD *)&Source = a3;
    *((_QWORD *)&Source + 1) = a4;
    *(_OWORD *)(v7 + 16 * v8) = Source;
    *a2 = v22;
  }
  else
  {
LABEL_2:
    v10 = (char *)*((_QWORD *)this + 7);
    v11 = (unsigned __int64)&v10[-v7];
    *(_QWORD *)&Source = a3;
    *((_QWORD *)&Source + 1) = a4;
    if ( v9 + 16 >= (unsigned __int64)&v10[-v7] )
    {
      v12 = 16LL;
      if ( 2 * v11 > 0x10 )
        v12 = 2 * v11;
      if ( v11 < v12 )
      {
        v13 = (v12 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
        ProcessHeap = GetProcessHeap();
        v15 = (char *)HeapAlloc(ProcessHeap, 0, v13);
        v16 = v15;
        if ( !v15 )
          return;
        v17 = (const void *)*((_QWORD *)this + 5);
        v18 = *((_QWORD *)this + 6) - (_QWORD)v17;
        memcpy_s(v15, v13, v17, v18);
        v19 = (void *)*((_QWORD *)this + 8);
        *((_QWORD *)this + 8) = v16;
        if ( v19 )
          MemoryFree(v19);
        *((_QWORD *)this + 5) = v16;
        v10 = &v16[v13];
        *((_QWORD *)this + 6) = &v16[v18];
        *((_QWORD *)this + 7) = &v16[v13];
      }
    }
    v20 = *((_QWORD *)this + 6);
    if ( v20 < (unsigned __int64)v10 )
      v4 = (rsize_t)&v10[-v20];
    memcpy_s(*((void *const *)this + 6), v4, &Source, 0x10uLL);
    *((_QWORD *)this + 6) += 16LL;
    *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4);
  }
}
