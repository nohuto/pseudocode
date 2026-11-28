/*
 * XREFs of ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800698C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$wnf_publish@K@wil@@YAXAEBU_WNF_STATE_NAME@@AEBK@Z @ 0x180068FD4 (--$wnf_publish@K@wil@@YAXAEBU_WNF_STATE_NAME@@AEBK@Z.c)
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x1800694B4 (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     ?NetworkActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x180069830 (-NetworkActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     McTemplateU0zxxqqq @ 0x18006A5C4 (McTemplateU0zxxqqq.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800A6F20 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::OnUsageChange(
        Microsoft::Diagnostics::SevilleBandwidthMonitor *this)
{
  int v2; // eax
  unsigned __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // eax
  unsigned __int64 v6; // r9
  unsigned int v7; // edx
  int *v8; // rbx
  int v9; // edx
  const GUID *v10; // r8
  const GUID *v11; // r9
  __int16 v12; // ax
  int v13; // eax
  int v14; // [rsp+48h] [rbp-59h] BYREF
  int v15; // [rsp+4Ch] [rbp-55h] BYREF
  unsigned int v16[2]; // [rsp+50h] [rbp-51h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-49h] BYREF
  _Mtx_t v18; // [rsp+60h] [rbp-41h]
  __int64 v19; // [rsp+68h] [rbp-39h]
  char pData[32]; // [rsp+78h] [rbp-29h] BYREF
  unsigned int *v21; // [rsp+98h] [rbp-9h]
  int v22; // [rsp+A0h] [rbp-1h]
  int v23; // [rsp+A4h] [rbp+3h]
  unsigned __int64 *v24; // [rsp+A8h] [rbp+7h]
  int v25; // [rsp+B0h] [rbp+Fh]
  int v26; // [rsp+B4h] [rbp+13h]
  int *v27; // [rsp+B8h] [rbp+17h]
  int v28; // [rsp+C0h] [rbp+1Fh]
  int v29; // [rsp+C4h] [rbp+23h]
  int *v30; // [rsp+C8h] [rbp+27h]
  int v31; // [rsp+D0h] [rbp+2Fh]
  int v32; // [rsp+D4h] [rbp+33h]
  int *v33; // [rsp+D8h] [rbp+37h]
  int v34; // [rsp+E0h] [rbp+3Fh]
  int v35; // [rsp+E4h] [rbp+43h]

  v19 = -2LL;
  v18 = (Microsoft::Diagnostics::SevilleBandwidthMonitor *)((char *)this + 336);
  v2 = _Mtx_lock((Microsoft::Diagnostics::SevilleBandwidthMonitor *)((char *)this + 336));
  if ( v2 )
    std::_Throw_C_error(v2);
  *(_QWORD *)v16 = Microsoft::Diagnostics::BandwidthMonitor::BytesUploadedSoFar(this);
  v3 = *((_QWORD *)this + 39);
  if ( !v3 )
    v3 = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get((char *)this + 72);
  v17 = v3;
  LODWORD(v4) = 0;
  v14 = 0;
  v15 = 100;
  if ( v3 )
  {
    v6 = 100LL * *(_QWORD *)v16 / v3;
    v15 = v6;
    v5 = 0;
    if ( (unsigned int)v6 >= 5 )
    {
      v7 = 0;
      do
      {
        if ( v7 >= 0xD )
          break;
        v4 = (unsigned int)(v4 + 1);
        v5 = v4;
        v14 = v4;
        v7 = v4;
      }
      while ( (unsigned int)v6 >= dword_18023E1F0[v4] );
    }
  }
  else
  {
    v14 = 13;
    v5 = 13;
  }
  v8 = (int *)((char *)this + 416);
  if ( v5 != *v8 )
  {
    Microsoft::Diagnostics::InProcCallbacks::NetworkActivity(
      (Microsoft::Diagnostics::InProcCallbacks *)&unk_1802D6570,
      v16[0],
      v3);
    v12 = WORD1(qword_1802D6910);
    if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) > 1u )
    {
      wil::wnf_publish<unsigned long>((unsigned int)WORD1(qword_1802D6910) - 3, &v15);
      v12 = WORD1(qword_1802D6910);
    }
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      McTemplateU0zxxqqq(
        v12,
        v9,
        (unsigned int)Microsoft::Diagnostics::LifetimeManager::k_runtimeNames[v12],
        v16[0],
        v17,
        v15,
        v14,
        *v8);
    if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x1000) != 0 && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
    {
      v21 = v16;
      v22 = 8;
      v23 = 0;
      v24 = &v17;
      v25 = 8;
      v26 = 0;
      v27 = &v15;
      v28 = 4;
      v29 = 0;
      v30 = &v14;
      v31 = 4;
      v32 = 0;
      v33 = v8;
      v34 = 4;
      v35 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022B537, v10, v11, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *v8 = v14;
  }
  v13 = _Mtx_unlock(v18);
  if ( v13 )
    std::_Throw_C_error(v13);
}
