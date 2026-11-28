/*
 * XREFs of ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18007A230
 * Callers:
 *     <none>
 * Callees:
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18007A4F0 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18009368C (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x180112ABA (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1801C2A10 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 */

void __fastcall wil::details::RecordFeatureUsageCallback(
        wil::details *a1,
        unsigned int a2,
        unsigned int a3,
        _FILETIME a4,
        _DWORD *a5)
{
  DWORD v6; // esi
  __int64 v7; // r8
  __int64 v8; // rcx
  _OWORD *v9; // r9
  unsigned __int64 v10; // r10
  __int64 v11; // rdx
  size_t v12; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  _TP_TIMER *v15; // rbp
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v17; // r14
  void (*v18)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (*)(void *), void *); // rax
  void (*v19)(unsigned int, unsigned int, unsigned int, const char *); // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  DWORD LastError; // edi
  unsigned int v24; // edx
  const char *v25; // [rsp+20h] [rbp-68h]
  _FILETIME pftDueTime[2]; // [rsp+30h] [rbp-58h] BYREF

  v6 = (unsigned int)a1;
  if ( a4 )
  {
    if ( g_wil_details_RecordSRUMFeatureUsage && (a2 - 100 <= 0x31 || !a2) )
      g_wil_details_RecordSRUMFeatureUsage((unsigned int)a1, a2, a3);
    if ( !*a5
      || !wil::details::g_enabledStateManager
      || wil::details::g_processShutdownInProgress
      || wil::details::g_pfnDllShutdownInProgress && wil::details::g_pfnDllShutdownInProgress() )
    {
      goto LABEL_6;
    }
    AcquireSRWLockExclusive(&stru_1806D7708);
    v9 = (_OWORD *)*(&xmmword_1806D7730 + 1);
    v10 = xmmword_1806D7740;
    v11 = xmmword_1806D7740 - xmmword_1806D7730;
    pftDueTime[0].dwLowDateTime = v6;
    pftDueTime[1] = a4;
    if ( (unsigned __int64)(*(&xmmword_1806D7730 + 1) - xmmword_1806D7730 + 16LL) >= (_QWORD)xmmword_1806D7740
                                                                                   - xmmword_1806D7730 )
    {
      v13 = 2 * v11;
      v14 = 16LL;
      if ( v13 > 0x10 )
        v14 = v13;
      if ( !wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&xmmword_1806D7730, v14) )
        goto LABEL_23;
      v10 = xmmword_1806D7740;
      v9 = (_OWORD *)*(&xmmword_1806D7730 + 1);
    }
    v12 = v10 - (_QWORD)v9;
    if ( (unsigned __int64)v9 >= v10 )
      v12 = 0LL;
    if ( v9 )
    {
      if ( v12 >= 0x10 )
      {
        *v9 = *(_OWORD *)&pftDueTime[0].dwLowDateTime;
LABEL_22:
        *(&xmmword_1806D7730 + 1) += 16LL;
LABEL_23:
        if ( !byte_1806D7718 )
        {
          v15 = pti;
          if ( pti )
            goto LABEL_33;
          ThreadpoolTimer = CreateThreadpoolTimer(
                              lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
                              &wil::details::g_enabledStateManager,
                              0LL);
          v17 = pti;
          v15 = ThreadpoolTimer;
          if ( pti )
          {
            LastError = GetLastError();
            wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v17);
            SetLastError(LastError);
          }
          pti = v15;
          if ( v15 )
          {
LABEL_33:
            pftDueTime[0] = (_FILETIME)-3000000000LL;
            SetThreadpoolTimer(v15, pftDueTime, 0, 0x124F8u);
            byte_1806D7718 = 1;
          }
        }
        ReleaseSRWLockExclusive(&stru_1806D7708);
LABEL_6:
        v7 = (unsigned int)a5[1];
        if ( (_DWORD)v7 )
        {
          v19 = g_wil_details_internalRecordFeatureUsage;
          if ( g_wil_details_internalRecordFeatureUsage || (v19 = g_wil_details_apiRecordFeatureUsage) != 0LL )
            ((void (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))v19)(v6, (unsigned int)a5[2], v7, 0LL);
        }
        if ( !a5[4] && wil::details::g_enabledStateManager )
        {
          AcquireSRWLockExclusive(&stru_1806D7708);
          if ( !*(&xmmword_1806D7720 + 1) )
          {
            v18 = g_wil_details_internalSubscribeFeatureStateChangeNotification;
            *(&xmmword_1806D7720 + 1) = 0LL;
            if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
              || (v18 = g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
            {
              ((void (__fastcall *)(wil::details **, void (__fastcall *)(void *), __int64))v18)(
                &xmmword_1806D7720 + 1,
                _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_,
                -1LL);
            }
          }
          ReleaseSRWLockExclusive(&stru_1806D7708);
        }
        return;
      }
      memset_0(v9, 0, v12);
      *(_DWORD *)_o__errno(v21, v20, v22) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(v8, v11, v12) = 22;
    }
    invalid_parameter_noinfo();
    goto LABEL_22;
  }
  v24 = a5[2] | 0x80000000;
  if ( !a5[5] )
    v24 = a5[2];
  wil::details::WilApi_RecordFeatureUsage(a1, v24, 0, 0, v25);
}
