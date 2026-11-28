/*
 * XREFs of ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x140013820
 * Callers:
 *     <none>
 * Callees:
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1400171A8 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x140039A70 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1400564D0 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1400585DC (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 */

void __fastcall wil::details::RecordFeatureUsageCallback(
        wil::details *a1,
        unsigned int a2,
        unsigned int a3,
        const char *a4,
        _DWORD *a5)
{
  unsigned int v6; // r14d
  _DWORD *v7; // rbx
  unsigned int v8; // r8d
  void *v9; // r10
  unsigned __int64 v10; // rdx
  __int64 v11; // r8
  unsigned __int64 v12; // rdx
  rsize_t v13; // rdx
  _TP_TIMER *v14; // rsi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v16; // rbp
  void (*v17)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (*)(void *), void *); // rax
  DWORD LastError; // edi
  unsigned int v19; // edx
  const char *Source[2]; // [rsp+20h] [rbp-28h] BYREF
  _FILETIME pftDueTime; // [rsp+68h] [rbp+20h] BYREF

  v6 = (unsigned int)a1;
  if ( a4 )
  {
    if ( g_wil_details_RecordSRUMFeatureUsage && (a2 - 100 <= 0x31 || !a2) )
      g_wil_details_RecordSRUMFeatureUsage((unsigned int)a1, a2, a3);
    v7 = a5;
    if ( !*a5
      || !wil::details::g_enabledStateManager
      || wil::details::g_processShutdownInProgress
      || wil::details::g_pfnRtlDllShutdownInProgress && wil::details::g_pfnRtlDllShutdownInProgress() )
    {
      goto LABEL_6;
    }
    AcquireSRWLockExclusive(&SRWLock);
    v9 = (void *)*(&xmmword_1400B7590 + 1);
    v10 = xmmword_1400B75A0;
    v11 = xmmword_1400B75A0 - xmmword_1400B7590;
    LODWORD(Source[0]) = v6;
    Source[1] = a4;
    if ( (unsigned __int64)(*(&xmmword_1400B7590 + 1) - xmmword_1400B7590 + 16LL) >= (_QWORD)xmmword_1400B75A0
                                                                                   - xmmword_1400B7590 )
    {
      v12 = 2 * v11;
      if ( (unsigned __int64)(2 * v11) <= 0x10 )
        v12 = 16LL;
      if ( !wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&xmmword_1400B7590, v12) )
        goto LABEL_22;
      v10 = xmmword_1400B75A0;
      v9 = (void *)*(&xmmword_1400B7590 + 1);
    }
    if ( (unsigned __int64)v9 >= v10 )
      v13 = 0LL;
    else
      v13 = v10 - (_QWORD)v9;
    memcpy_s(v9, v13, Source, 0x10uLL);
    *(&xmmword_1400B7590 + 1) += 16LL;
LABEL_22:
    if ( !byte_1400B7578 )
    {
      v14 = pti;
      if ( pti )
        goto LABEL_27;
      ThreadpoolTimer = CreateThreadpoolTimer(
                          lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
                          &wil::details::g_enabledStateManager,
                          0LL);
      v16 = pti;
      v14 = ThreadpoolTimer;
      if ( pti )
      {
        LastError = GetLastError();
        wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v16);
        SetLastError(LastError);
      }
      pti = v14;
      if ( v14 )
      {
LABEL_27:
        pftDueTime = (_FILETIME)-3000000000LL;
        SetThreadpoolTimer(v14, &pftDueTime, 0, 0x124F8u);
        byte_1400B7578 = 1;
      }
    }
    ReleaseSRWLockExclusive(&SRWLock);
LABEL_6:
    v8 = v7[1];
    if ( v8 )
      wil::details::WilApi_RecordFeatureUsage((wil::details *)v6, v7[2], v8, (unsigned int)a4, Source[0]);
    if ( !v7[4] && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( !*(&xmmword_1400B7580 + 1) )
      {
        v17 = g_wil_details_internalSubscribeFeatureStateChangeNotification;
        *(&xmmword_1400B7580 + 1) = 0LL;
        if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
          || (v17 = g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
        {
          ((void (__fastcall *)(char *, __int64 (__fastcall *)(), __int64))v17)(
            (char *)&xmmword_1400B7580 + 8,
            lambda_694cf3250e255c878c64dabf1ae2e40c_::_lambda_invoker_cdecl_,
            -1LL);
        }
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    return;
  }
  v19 = a5[2] | 0x80000000;
  if ( !a5[5] )
    v19 = a5[2];
  wil::details::WilApi_RecordFeatureUsage(a1, v19, 0, 0, Source[0]);
}
