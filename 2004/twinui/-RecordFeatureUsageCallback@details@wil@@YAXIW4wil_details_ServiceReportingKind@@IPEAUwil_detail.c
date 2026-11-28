/*
 * XREFs of ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18004DDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x18004DC20 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18004DFB8 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x18004F958 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180050700 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18006FC30 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::RecordFeatureUsageCallback(
        wil::details *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5)
{
  unsigned int v6; // edi
  unsigned int v7; // r8d
  int v8; // eax
  void *v9; // r10
  unsigned __int64 v10; // rdx
  __int64 v11; // r8
  unsigned __int64 v12; // rdx
  PTP_TIMER ThreadpoolTimer; // rax
  unsigned int v14; // edx
  unsigned int Source; // [rsp+28h] [rbp-20h] BYREF
  __int64 v16; // [rsp+30h] [rbp-18h]

  v6 = (unsigned int)a1;
  if ( a4 )
  {
    if ( g_wil_details_RecordSRUMFeatureUsage && (a2 - 100 <= 0x31 || !a2) )
      g_wil_details_RecordSRUMFeatureUsage((unsigned int)a1, a2, a3);
    if ( !*a5 || !wil::details::g_enabledStateManager || wil::details::g_processShutdownInProgress )
      goto LABEL_6;
    v8 = (int)wil::details::g_pfnDllShutdownInProgress;
    if ( wil::details::g_pfnDllShutdownInProgress )
      v8 = wil::details::g_pfnDllShutdownInProgress();
    if ( v8 )
      goto LABEL_6;
    AcquireSRWLockExclusive(&stru_1805995A8);
    Source = v6;
    v16 = a4;
    v9 = (void *)*(&xmmword_1805995D0 + 1);
    v10 = xmmword_1805995E0;
    v11 = xmmword_1805995E0 - xmmword_1805995D0;
    if ( (unsigned __int64)(*(&xmmword_1805995D0 + 1) - xmmword_1805995D0 + 16LL) >= (_QWORD)xmmword_1805995E0
                                                                                   - xmmword_1805995D0 )
    {
      v12 = 16LL;
      if ( (unsigned __int64)(2 * v11) > 0x10 )
        v12 = 2 * v11;
      if ( !wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&xmmword_1805995D0, v12) )
        goto LABEL_17;
      v10 = xmmword_1805995E0;
      v9 = (void *)*(&xmmword_1805995D0 + 1);
    }
    memcpy_s(v9, (v10 - (_QWORD)v9) & -(__int64)((unsigned __int64)v9 < v10), &Source, 0x10uLL);
    *(&xmmword_1805995D0 + 1) += 16LL;
LABEL_17:
    if ( !byte_1805995B8 )
    {
      if ( !qword_1805995B0 )
      {
        ThreadpoolTimer = CreateThreadpoolTimer(
                            lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
                            &wil::details::g_enabledStateManager,
                            0LL);
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
          &qword_1805995B0,
          ThreadpoolTimer);
      }
      wil::details::EnsureCoalescedTimer_SetTimer(&qword_1805995B0, &byte_1805995B8, 300000LL);
    }
    ReleaseSRWLockExclusive(&stru_1805995A8);
LABEL_6:
    v7 = a5[1];
    if ( v7 )
      wil::details::WilApi_RecordFeatureUsage((wil::details *)v6, a5[2], v7, a4, (const char *)0xFFFFFFFFFFFFFFFELL);
    if ( !a5[4] )
      wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
        (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
        (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
    return;
  }
  v14 = a5[2] | 0x80000000;
  if ( !a5[5] )
    v14 = a5[2];
  wil::details::WilApi_RecordFeatureUsage(a1, v14, 0, 0, (const char *)0xFFFFFFFFFFFFFFFELL);
}
