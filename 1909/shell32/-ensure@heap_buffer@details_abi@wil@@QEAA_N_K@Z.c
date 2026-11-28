/*
 * XREFs of ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800B4A24
 * Callers:
 *     wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned___int64_void___unsigned___int64_unsigned_int)_::operator() @ 0x1800A7710 (wistd--__function--__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1800A77C4 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x1800B4364 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATwil_details_FeaturePropertyCache@@@Z @ 0x1800B47BC (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATwil_details_FeaturePro.c)
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800B48A4 (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPT.c)
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x1800B4954 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x1800B52CC (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x180105114 (-RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004902C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _invalid_parameter_noinfo @ 0x180106ED6 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 */

char __fastcall wil::details_abi::heap_buffer::ensure(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  SIZE_T v5; // rbx
  HANDLE ProcessHeap; // rax
  char *v7; // rax
  void *v8; // rdx
  char v9; // si
  char *v10; // r15
  __int64 v11; // rbp
  size_t v12; // r14
  DirectUI *v13; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9

  v3 = a2;
  v4 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( a2 + *((_QWORD *)this + 1) - *(_QWORD *)this >= v4 )
  {
    if ( a2 < 2 * v4 )
      v3 = 2 * v4;
    if ( v4 >= v3 )
      return 1;
    v5 = (v3 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    ProcessHeap = GetProcessHeap();
    v7 = (char *)HeapAlloc(ProcessHeap, 0, v5);
    v9 = 0;
    v10 = v7;
    if ( !v7 )
      return v9;
    v11 = *(_QWORD *)this;
    v12 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    if ( v12 )
    {
      if ( !v11 || v5 < v12 )
      {
        memset_0(v7, 0, v5);
        if ( v11 )
        {
          if ( v5 >= v12 )
            goto LABEL_7;
          *(_DWORD *)_o__errno(v15, v8, v16, v17) = 34;
        }
        else
        {
          *(_DWORD *)_o__errno(v15, v8, v16, v17) = 22;
        }
        invalid_parameter_noinfo();
        goto LABEL_7;
      }
      memcpy_0(v7, *(const void **)this, v12);
    }
LABEL_7:
    v13 = (DirectUI *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v10;
    if ( v13 )
      DirectUI::HFree(v13, v8);
    *(_QWORD *)this = v10;
    *((_QWORD *)this + 1) = &v10[v12];
    *((_QWORD *)this + 2) = &v10[v5];
    return 1;
  }
  return 1;
}
