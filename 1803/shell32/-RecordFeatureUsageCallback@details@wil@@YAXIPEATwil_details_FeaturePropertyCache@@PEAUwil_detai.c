/*
 * XREFs of ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18003F710
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003CC34 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18003E8A8 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003F3D0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 * Callees:
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATwil_details_FeaturePropertyCache@@@Z @ 0x18003FB98 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATwil_details_FeaturePro.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18003FCD8 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18003FD10 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180051F38 (-WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBS.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::RecordFeatureUsageCallback(
        wil::details *this,
        union wil_details_FeaturePropertyCache *a2,
        union wil_details_FeaturePropertyCache *a3,
        struct wil_details_RecordUsageResult *a4)
{
  unsigned int v5; // edi
  __int64 v6; // r8
  void *v7; // r9
  void (*v8)(unsigned int, unsigned int, unsigned int, const char *); // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // edx
  const char *v12; // [rsp+20h] [rbp-18h]

  v5 = (unsigned int)this;
  if ( a2 )
  {
    if ( *(_DWORD *)a3 )
      wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        &wil::details::g_enabledStateManager,
        (unsigned int)this,
        a2);
    v6 = *((unsigned int *)a3 + 1);
    if ( !(_DWORD)v6 )
      goto LABEL_5;
    v8 = g_wil_details_internalRecordFeatureUsage;
    v9 = *((unsigned int *)a3 + 2);
    if ( g_wil_details_internalRecordFeatureUsage )
    {
      v10 = v5;
      if ( (char *)g_wil_details_internalRecordFeatureUsage == (char *)wil::details::WilApiImpl_RecordFeatureUsage )
      {
        wil::details::WilApiImpl_RecordFeatureUsage((wil::details *)v5, v9, v6, 0, v12);
LABEL_5:
        if ( !*((_DWORD *)a3 + 4) && wil::details::g_enabledStateManager )
        {
          AcquireSRWLockExclusive(&SRWLock);
          if ( !*(&xmmword_1805FB420 + 1) )
          {
            *(&xmmword_1805FB420 + 1) = 0LL;
            wil::details::WilApi_SubscribeFeatureStateChangeNotification(
              (wil::details *)((char *)&xmmword_1805FB420 + 8),
              (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)lambda_87c8d85798ea78242f0953b15d7cc197_::_lambda_invoker_cdecl_,
              (void (*)(void *))0xFFFFFFFFFFFFFFFFLL,
              v7);
          }
          ReleaseSRWLockExclusive(&SRWLock);
        }
        return;
      }
    }
    else
    {
      v8 = g_wil_details_apiRecordFeatureUsage;
      if ( !g_wil_details_apiRecordFeatureUsage )
        goto LABEL_5;
      v10 = v5;
    }
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))v8)(v10, v9, v6, 0LL);
    goto LABEL_5;
  }
  v11 = *((_DWORD *)a3 + 2) | 0x80000000;
  if ( !*((_DWORD *)a3 + 5) )
    v11 = *((_DWORD *)a3 + 2);
  wil::details::WilApi_RecordFeatureUsage(this, v11, 0, (unsigned int)a4, v12);
}
