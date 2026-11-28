/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180039E2C
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180039C00 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x180039CB0 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800B01BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _invalid_parameter_noinfo @ 0x180112ABA (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  __int64 v4; // r10
  __int64 v5; // rax
  unsigned __int64 v7; // rdi
  char *v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  SIZE_T v12; // rdi
  HANDLE ProcessHeap; // rax
  char *v14; // rax
  int (*v15)(void *, void *); // rbp
  char *v16; // rsi
  HANDLE v17; // rax
  __int64 v18; // r14
  size_t v19; // rbp
  DirectUI *v20; // rcx
  char *v21; // r9
  size_t v22; // r8
  _QWORD *v23; // rcx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int128 v29; // [rsp+20h] [rbp-28h]

  *a2 = 0LL;
  v4 = *((_QWORD *)this + 5);
  v5 = 0LL;
  v7 = *((_QWORD *)this + 6) - v4;
  if ( v7 >> 4 )
  {
    v23 = (_QWORD *)*((_QWORD *)this + 5);
    while ( 1 )
    {
      v24 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v5 + 1);
      if ( !*v23 )
        break;
      v23 += 2;
      ++v5;
      if ( (unsigned __int64)v24 >= v7 >> 4 )
        goto LABEL_2;
    }
    v25 = 2 * v5;
    *(_QWORD *)(v4 + 8 * v25) = a3;
    *(_QWORD *)(v4 + 8 * v25 + 8) = a4;
    *a2 = v24;
  }
  else
  {
LABEL_2:
    v9 = (char *)*((_QWORD *)this + 7);
    *(_QWORD *)&v29 = a3;
    v10 = (unsigned __int64)&v9[-v4];
    *((_QWORD *)&v29 + 1) = a4;
    if ( v7 + 16 < (unsigned __int64)&v9[-v4] )
      goto LABEL_13;
    v11 = 16LL;
    if ( 2 * v10 > 0x10 )
      v11 = 2 * v10;
    if ( v10 >= v11 )
    {
LABEL_13:
      v21 = (char *)*((_QWORD *)this + 6);
      v22 = (v9 - v21) & -(__int64)(v21 < v9);
      if ( v21 )
      {
        if ( v22 >= 0x10 )
        {
          *(_OWORD *)v21 = v29;
LABEL_16:
          *((_QWORD *)this + 6) += 16LL;
          *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4);
          return;
        }
        memset_0(*((void **)this + 6), 0, v22);
        *(_DWORD *)_o__errno(v27, v26, v28) = 34;
      }
      else
      {
        *(_DWORD *)_o__errno(v9, v10, v22) = 22;
      }
      invalid_parameter_noinfo();
      goto LABEL_16;
    }
    v12 = (v11 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    ProcessHeap = GetProcessHeap();
    v14 = (char *)HeapAlloc(ProcessHeap, 0, v12);
    v15 = wil::details::g_pfnRtlDisownModuleHeapAllocation;
    v16 = v14;
    if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
    {
      v17 = GetProcessHeap();
      ((void (__fastcall *)(HANDLE, char *))v15)(v17, v16);
    }
    if ( v16 )
    {
      v18 = *((_QWORD *)this + 5);
      v19 = *((_QWORD *)this + 6) - v18;
      if ( v19 )
      {
        if ( !v18 || v12 < v19 )
        {
          memset_0(v16, 0, v12);
          if ( v18 )
          {
            if ( v12 >= v19 )
              goto LABEL_10;
            *(_DWORD *)((__int64 (*)(void))_o__errno)() = 34;
          }
          else
          {
            *(_DWORD *)((__int64 (*)(void))_o__errno)() = 22;
          }
          invalid_parameter_noinfo();
          goto LABEL_10;
        }
        memcpy_0(v16, *((const void **)this + 5), v19);
      }
LABEL_10:
      v20 = (DirectUI *)*((_QWORD *)this + 8);
      *((_QWORD *)this + 8) = v16;
      if ( v20 )
        DirectUI::HFree(v20, (void *)v10);
      *((_QWORD *)this + 5) = v16;
      v9 = &v16[v12];
      *((_QWORD *)this + 6) = &v16[v19];
      *((_QWORD *)this + 7) = &v16[v12];
      goto LABEL_13;
    }
  }
}
