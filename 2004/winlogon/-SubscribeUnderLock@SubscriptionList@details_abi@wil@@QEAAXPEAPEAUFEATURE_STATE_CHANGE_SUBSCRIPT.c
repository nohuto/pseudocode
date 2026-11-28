/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x14001FB20
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x14000A7B0 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x14001F998 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x14003CBE0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  rsize_t v4; // rbp
  __int64 v7; // r10
  __int64 v8; // r11
  unsigned __int64 v9; // rax
  char *v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdi
  HANDLE ProcessHeap; // rax
  char *v15; // rsi
  HANDLE v16; // rax
  const void *v17; // r8
  rsize_t v18; // r14
  void *v19; // r15
  unsigned __int64 v20; // rax
  _QWORD *v21; // rdx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v22; // rdi
  __int64 v23; // r11
  HANDLE v24; // rax
  _QWORD Source[5]; // [rsp+20h] [rbp-28h] BYREF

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
    v23 = 2 * v8;
    *(_QWORD *)(v7 + 8 * v23) = a3;
    *(_QWORD *)(v7 + 8 * v23 + 8) = a4;
    *a2 = v22;
  }
  else
  {
LABEL_2:
    v10 = (char *)*((_QWORD *)this + 7);
    v11 = (unsigned __int64)&v10[-v7];
    Source[0] = a3;
    Source[1] = a4;
    if ( v9 + 16 < (unsigned __int64)&v10[-v7] )
      goto LABEL_12;
    v12 = 16LL;
    if ( 2 * v11 > 0x10 )
      v12 = 2 * v11;
    if ( v11 >= v12 )
      goto LABEL_12;
    v13 = (v12 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    ProcessHeap = GetProcessHeap();
    v15 = (char *)HeapAlloc(ProcessHeap, 0, v13);
    if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
    {
      v16 = GetProcessHeap();
      ((void (__fastcall *)(HANDLE, char *))wil::details::g_pfnRtlDisownModuleHeapAllocation)(v16, v15);
    }
    if ( v15 )
    {
      v17 = (const void *)*((_QWORD *)this + 5);
      v18 = *((_QWORD *)this + 6) - (_QWORD)v17;
      memcpy_s(v15, v13, v17, v18);
      v19 = (void *)*((_QWORD *)this + 8);
      *((_QWORD *)this + 8) = v15;
      if ( v19 )
      {
        v24 = GetProcessHeap();
        HeapFree(v24, 0, v19);
      }
      v10 = &v15[v13];
      *((_QWORD *)this + 6) = &v15[v18];
      *((_QWORD *)this + 7) = &v15[v13];
      *((_QWORD *)this + 5) = v15;
LABEL_12:
      v20 = *((_QWORD *)this + 6);
      if ( v20 < (unsigned __int64)v10 )
        v4 = (rsize_t)&v10[-v20];
      memcpy_s(*((void *const *)this + 6), v4, Source, 0x10uLL);
      *((_QWORD *)this + 6) += 16LL;
      *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4);
    }
  }
}
