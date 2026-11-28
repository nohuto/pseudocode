/*
 * XREFs of ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x140025140
 * Callers:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x14003BDC4 (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 * Callees:
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x140021B10 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x14002D9F0 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x140030DD0 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     _guard_dispatch_icall_nop @ 0x14003D970 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::RecordFeatureUsageCallback(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        const char *a4,
        _FILETIME pftDueTime)
{
  _DWORD *v7; // rsi
  void *v8; // r10
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdx
  rsize_t v11; // rdx
  _TP_TIMER *v12; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v14; // rbp
  DWORD LastError; // ebx
  unsigned int v16; // r8d
  void (*v17)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (*)(void *), void *); // rax
  const char *Source[2]; // [rsp+20h] [rbp-18h] BYREF

  if ( g_wil_details_RecordSRUMFeatureUsage && (!a2 || a2 - 100 <= 0x31) )
    g_wil_details_RecordSRUMFeatureUsage(a1, a2, 1u);
  v7 = (_DWORD *)pftDueTime;
  if ( *(_DWORD *)pftDueTime.dwLowDateTime
    && wil::details::g_enabledStateManager
    && !wil::details::g_processShutdownInProgress
    && (!wil::details::g_pfnDllShutdownInProgress || !wil::details::g_pfnDllShutdownInProgress()) )
  {
    AcquireSRWLockExclusive(&stru_1400C76B0);
    v8 = (void *)*(&xmmword_1400C76D8 + 1);
    v9 = xmmword_1400C76E8;
    LODWORD(Source[0]) = a1;
    Source[1] = a4;
    if ( (unsigned __int64)(*(&xmmword_1400C76D8 + 1) - xmmword_1400C76D8 + 16LL) >= (_QWORD)xmmword_1400C76E8
                                                                                   - xmmword_1400C76D8 )
    {
      v10 = 16LL;
      if ( (unsigned __int64)(2 * (xmmword_1400C76E8 - xmmword_1400C76D8)) > 0x10 )
        v10 = 2 * (xmmword_1400C76E8 - xmmword_1400C76D8);
      if ( !wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&xmmword_1400C76D8, v10) )
        goto LABEL_18;
      v9 = xmmword_1400C76E8;
      v8 = (void *)*(&xmmword_1400C76D8 + 1);
    }
    v11 = 0LL;
    if ( (unsigned __int64)v8 < v9 )
      v11 = v9 - (_QWORD)v8;
    memcpy_s(v8, v11, Source, 0x10uLL);
    *(&xmmword_1400C76D8 + 1) += 16LL;
LABEL_18:
    if ( !byte_1400C76C0 )
    {
      v12 = qword_1400C76B8;
      if ( qword_1400C76B8 )
        goto LABEL_23;
      ThreadpoolTimer = CreateThreadpoolTimer(
                          lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
                          &wil::details::g_enabledStateManager,
                          0LL);
      v14 = qword_1400C76B8;
      v12 = ThreadpoolTimer;
      if ( qword_1400C76B8 )
      {
        LastError = GetLastError();
        wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v14);
        SetLastError(LastError);
      }
      qword_1400C76B8 = v12;
      if ( v12 )
      {
LABEL_23:
        pftDueTime = (_FILETIME)-3000000000LL;
        SetThreadpoolTimer(v12, &pftDueTime, 0, 0x124F8u);
        byte_1400C76C0 = 1;
      }
    }
    ReleaseSRWLockExclusive(&stru_1400C76B0);
  }
  v16 = v7[1];
  if ( v16 )
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a1, v7[2], v16, 0, Source[0]);
  if ( !v7[4] && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&stru_1400C76B0);
    if ( !*((_QWORD *)&xmmword_1400C76C8 + 1) )
    {
      v17 = g_wil_details_internalSubscribeFeatureStateChangeNotification;
      *((_QWORD *)&xmmword_1400C76C8 + 1) = 0LL;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v17 = g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        ((void (__fastcall *)(char *, void (__fastcall *)(void *), __int64))v17)(
          (char *)&xmmword_1400C76C8 + 8,
          _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_,
          -1LL);
      }
    }
    ReleaseSRWLockExclusive(&stru_1400C76B0);
  }
}
