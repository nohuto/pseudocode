/*
 * XREFs of ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1800695C8
 * Callers:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800637C0 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NAEBV-$b.c)
 *     ?IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z @ 0x18006474C (-IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801802A4 (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x1800694B4 (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800A6F20 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::BandwidthMonitor::CanUpload(
        Microsoft::Diagnostics::BandwidthMonitor *this,
        const GUID *a2)
{
  __int64 v3; // rax
  const GUID *v4; // r8
  unsigned __int64 v5; // rax
  LPCGUID v6; // r9
  bool v7; // dl
  bool result; // al
  __int64 v9; // rax
  bool v10; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int64 v11; // [rsp+38h] [rbp-51h] BYREF
  const GUID *v12; // [rsp+40h] [rbp-49h] BYREF
  LPCGUID pRelatedActivityId; // [rsp+48h] [rbp-41h] BYREF
  char pData[32]; // [rsp+50h] [rbp-39h] BYREF
  char *v15; // [rsp+70h] [rbp-19h]
  int v16; // [rsp+78h] [rbp-11h]
  int v17; // [rsp+7Ch] [rbp-Dh]
  char *v18; // [rsp+80h] [rbp-9h]
  int v19; // [rsp+88h] [rbp-1h]
  int v20; // [rsp+8Ch] [rbp+3h]
  const GUID **v21; // [rsp+90h] [rbp+7h]
  int v22; // [rsp+98h] [rbp+Fh]
  int v23; // [rsp+9Ch] [rbp+13h]
  unsigned __int64 *v24; // [rsp+A0h] [rbp+17h]
  int v25; // [rsp+A8h] [rbp+1Fh]
  int v26; // [rsp+ACh] [rbp+23h]
  LPCGUID *p_pRelatedActivityId; // [rsp+B0h] [rbp+27h]
  int v28; // [rsp+B8h] [rbp+2Fh]
  int v29; // [rsp+BCh] [rbp+33h]
  bool *v30; // [rsp+C0h] [rbp+37h]
  int v31; // [rsp+C8h] [rbp+3Fh]
  int v32; // [rsp+CCh] [rbp+43h]

  pRelatedActivityId = a2;
  v3 = Microsoft::Diagnostics::BandwidthMonitor::BytesUploadedSoFar(this);
  v4 = (const GUID *)*((_QWORD *)this + 39);
  v11 = v3;
  v12 = v4;
  if ( !v4 )
  {
    v4 = (const GUID *)Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get((char *)this + 72);
    v12 = v4;
  }
  if ( (unsigned __int64)v4 <= v11 )
    v5 = 0LL;
  else
    v5 = (unsigned __int64)v4 - v11;
  v6 = pRelatedActivityId;
  v7 = v5 >= (unsigned __int64)pRelatedActivityId;
  v10 = v5 >= (unsigned __int64)pRelatedActivityId;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x1000) != 0 && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
  {
    v17 = 0;
    v20 = 0;
    v23 = 0;
    v26 = 0;
    v29 = 0;
    v32 = 0;
    v15 = (char *)this + 320;
    v18 = (char *)this + 328;
    v21 = &v12;
    v24 = &v11;
    p_pRelatedActivityId = &pRelatedActivityId;
    v30 = &v10;
    v16 = 8;
    v19 = 4;
    v22 = 8;
    v25 = 8;
    v28 = 8;
    v31 = 1;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_18022B61D,
      v4,
      pRelatedActivityId,
      8u,
      (EVENT_DATA_DESCRIPTOR *)pData);
    v4 = v12;
    v7 = v10;
    v6 = pRelatedActivityId;
  }
  result = *((_BYTE *)this + 8);
  if ( result != v7 )
  {
    v9 = *(_QWORD *)this;
    *((_BYTE *)this + 8) = v7;
    (*(void (__fastcall **)(Microsoft::Diagnostics::BandwidthMonitor *, LPCGUID, const GUID *))(v9 + 16))(this, v6, v4);
    return *((_BYTE *)this + 8);
  }
  return result;
}
