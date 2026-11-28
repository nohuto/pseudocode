/*
 * XREFs of ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801C9024
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEA_KAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@VAuthorizationInfo@23@_N55@Z @ 0x1801B9490 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VETWTriggerInst@Diag.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801BCB6C (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?UpdateThresholdIndex@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180241F48 (-UpdateThresholdIndex@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180241FFC (-UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::TriggerBuffer::ForceResize(Microsoft::Diagnostics::TriggerBuffer *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  int v4; // eax
  unsigned __int64 v6; // r9
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // eax
  int v10; // edx
  const GUID *v11; // r8
  const GUID *v12; // r9
  __int64 v13; // r10
  int v14; // eax
  int v15; // edx
  const GUID *v16; // r8
  Microsoft::Diagnostics::TriggerBufferMonitor *v17; // rcx
  int v18; // eax
  unsigned __int64 v19; // [rsp+38h] [rbp-D0h] BYREF
  _Mtx_t v20; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-C0h]
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v23[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v24[32]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v25; // [rsp+88h] [rbp-80h]
  int v26; // [rsp+90h] [rbp-78h]
  int v27; // [rsp+94h] [rbp-74h]
  char *v28; // [rsp+98h] [rbp-70h]
  int v29; // [rsp+A0h] [rbp-68h]
  int v30; // [rsp+A4h] [rbp-64h]
  unsigned __int64 *v31; // [rsp+A8h] [rbp-60h]
  int v32; // [rsp+B0h] [rbp-58h]
  int v33; // [rsp+B4h] [rbp-54h]
  _BYTE v34[32]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD *v35; // [rsp+D8h] [rbp-30h]
  int v36; // [rsp+E0h] [rbp-28h]
  int v37; // [rsp+E4h] [rbp-24h]
  char *v38; // [rsp+E8h] [rbp-20h]
  int v39; // [rsp+F0h] [rbp-18h]
  int v40; // [rsp+F4h] [rbp-14h]
  unsigned __int64 *v41; // [rsp+F8h] [rbp-10h]
  int v42; // [rsp+100h] [rbp-8h]
  int v43; // [rsp+104h] [rbp-4h]
  _BYTE pData[32]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v45[32]; // [rsp+128h] [rbp+20h] BYREF

  v23[1] = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v20,
    (Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48));
  if ( !*((_BYTE *)this + 152) )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 3uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E14CA, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    if ( (_BYTE)v21 )
    {
      v4 = _Mtx_unlock(v20);
      if ( v4 )
        std::_Throw_C_error(v4);
    }
    return 0;
  }
  v6 = *((_QWORD *)this + 18);
  if ( !v6 )
    v6 = 1000LL;
  v19 = v6;
  if ( *((_QWORD *)this + 5) == v6 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 3uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E14F6, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)v45);
    if ( (_BYTE)v21 )
    {
      v9 = _Mtx_unlock(v20);
      if ( v9 )
        std::_Throw_C_error(v9);
    }
  }
  else
  {
    if ( *((_QWORD *)this + 5) > v6 && *((_QWORD *)this + 4) > 75 * v6 / 0x64 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 3uLL) )
      {
        v22 = v13;
        v25 = &v22;
        v26 = v10 + 5;
        v27 = 0;
        v28 = (char *)this + 40;
        v29 = v10 + 5;
        v30 = 0;
        v31 = &v19;
        v32 = v10 + 5;
        v33 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E1523, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)v24);
      }
      if ( (_BYTE)v21 )
      {
        v14 = _Mtx_unlock(v20);
        if ( v14 )
          std::_Throw_C_error(v14);
      }
      return 0;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 3uLL) )
    {
      v23[0] = *((_QWORD *)this + 4);
      v35 = v23;
      v36 = v15 + 5;
      v37 = 0;
      v38 = (char *)this + 40;
      v39 = v15 + 5;
      v40 = 0;
      v41 = &v19;
      v42 = v15 + 5;
      v43 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E1579, v16, (LPCGUID)v6, 5u, (EVENT_DATA_DESCRIPTOR *)v34);
      v6 = v19;
    }
    *((_QWORD *)this + 5) = v6;
    v17 = (Microsoft::Diagnostics::TriggerBufferMonitor *)*((_QWORD *)this + 17);
    if ( v17 )
    {
      Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits(v17, v6);
      Microsoft::Diagnostics::TriggerBufferMonitor::UpdateThresholdIndex(
        *((Microsoft::Diagnostics::TriggerBufferMonitor **)this + 17),
        *((_DWORD *)this + 8));
    }
    if ( (_BYTE)v21 )
    {
      v18 = _Mtx_unlock(v20);
      if ( v18 )
        std::_Throw_C_error(v18);
    }
  }
  return 1;
}
