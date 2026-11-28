/*
 * XREFs of ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1800679FC
 * Callers:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18006068C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     ?IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z @ 0x180061D68 (-IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801DE778 (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x1800678FC (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800B22FC (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::BandwidthMonitor::CanUpload(
        Microsoft::Diagnostics::BandwidthMonitor *this,
        unsigned __int64 a2)
{
  const GUID *v3; // rax
  const GUID *v4; // r9
  char *v5; // rax
  unsigned __int64 v6; // r11
  bool v7; // r10
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  bool result; // al
  __int64 v11; // rax
  bool v12; // [rsp+30h] [rbp-59h] BYREF
  const GUID *v13; // [rsp+38h] [rbp-51h] BYREF
  const GUID *v14; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int64 v15; // [rsp+48h] [rbp-41h] BYREF
  char pData[32]; // [rsp+50h] [rbp-39h] BYREF
  char *v17; // [rsp+70h] [rbp-19h]
  int v18; // [rsp+78h] [rbp-11h]
  int v19; // [rsp+7Ch] [rbp-Dh]
  char *v20; // [rsp+80h] [rbp-9h]
  int v21; // [rsp+88h] [rbp-1h]
  int v22; // [rsp+8Ch] [rbp+3h]
  const GUID **v23; // [rsp+90h] [rbp+7h]
  int v24; // [rsp+98h] [rbp+Fh]
  int v25; // [rsp+9Ch] [rbp+13h]
  const GUID **v26; // [rsp+A0h] [rbp+17h]
  int v27; // [rsp+A8h] [rbp+1Fh]
  int v28; // [rsp+ACh] [rbp+23h]
  unsigned __int64 *v29; // [rsp+B0h] [rbp+27h]
  int v30; // [rsp+B8h] [rbp+2Fh]
  int v31; // [rsp+BCh] [rbp+33h]
  bool *v32; // [rsp+C0h] [rbp+37h]
  int v33; // [rsp+C8h] [rbp+3Fh]
  int v34; // [rsp+CCh] [rbp+43h]

  v15 = a2;
  v3 = Microsoft::Diagnostics::BandwidthMonitor::BytesUploadedSoFar(this);
  v4 = (const GUID *)*((_QWORD *)this + 39);
  v13 = v3;
  v14 = v4;
  if ( !v4 )
  {
    v4 = (const GUID *)Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get((char *)this + 72);
    v14 = v4;
  }
  if ( v4 <= v13 )
    v5 = 0LL;
  else
    v5 = (char *)((char *)v4 - (char *)v13);
  v6 = v15;
  v7 = (unsigned __int64)v5 >= v15;
  v12 = (unsigned __int64)v5 >= v15;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
  {
    v19 = 0;
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v31 = 0;
    v34 = 0;
    v17 = (char *)this + 320;
    v20 = (char *)this + 328;
    v23 = &v14;
    v26 = &v13;
    v29 = &v15;
    v32 = &v12;
    v18 = 8;
    v21 = 4;
    v24 = 8;
    v27 = 8;
    v30 = 8;
    v33 = 1;
    TlgWrite(v8, &unk_1802D34F8, v9, v4, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    v4 = v14;
    v7 = v12;
    v6 = v15;
  }
  result = *((_BYTE *)this + 8);
  if ( result != v7 )
  {
    v11 = *(_QWORD *)this;
    *((_BYTE *)this + 8) = v7;
    (*(void (__fastcall **)(Microsoft::Diagnostics::BandwidthMonitor *, unsigned __int64, const GUID *))(v11 + 16))(
      this,
      v6,
      v4);
    return *((_BYTE *)this + 8);
  }
  return result;
}
