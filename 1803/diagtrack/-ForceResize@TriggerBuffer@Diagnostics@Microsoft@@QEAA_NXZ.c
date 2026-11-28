/*
 * XREFs of ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18016E670
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801624A8 (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?UpdateThresholdIndex@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801C7A68 (-UpdateThresholdIndex@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801C7B14 (-UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::TriggerBuffer::ForceResize(Microsoft::Diagnostics::TriggerBuffer *this)
{
  const GUID *v2; // r8
  unsigned __int64 v3; // r9
  int v4; // eax
  unsigned __int64 v6; // r8
  int v7; // eax
  int v8; // eax
  Microsoft::Diagnostics::TriggerBufferMonitor *v9; // rcx
  int v10; // eax
  _Mtx_t v11; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h]
  unsigned __int64 v13; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v15[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v16[32]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v17; // [rsp+88h] [rbp-80h]
  int v18; // [rsp+90h] [rbp-78h]
  int v19; // [rsp+94h] [rbp-74h]
  char *v20; // [rsp+98h] [rbp-70h]
  int v21; // [rsp+A0h] [rbp-68h]
  int v22; // [rsp+A4h] [rbp-64h]
  unsigned __int64 *v23; // [rsp+A8h] [rbp-60h]
  int v24; // [rsp+B0h] [rbp-58h]
  int v25; // [rsp+B4h] [rbp-54h]
  _BYTE v26[32]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD *v27; // [rsp+D8h] [rbp-30h]
  int v28; // [rsp+E0h] [rbp-28h]
  int v29; // [rsp+E4h] [rbp-24h]
  char *v30; // [rsp+E8h] [rbp-20h]
  int v31; // [rsp+F0h] [rbp-18h]
  int v32; // [rsp+F4h] [rbp-14h]
  unsigned __int64 *v33; // [rsp+F8h] [rbp-10h]
  int v34; // [rsp+100h] [rbp-8h]
  int v35; // [rsp+104h] [rbp-4h]
  _BYTE pData[32]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v37[32]; // [rsp+128h] [rbp+20h] BYREF

  v15[1] = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48));
  if ( !*((_BYTE *)this + 152) )
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 3) != 0 && (qword_1802D0108 & 3) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180237024, v2, (LPCGUID)v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    if ( (_BYTE)v12 )
    {
      v4 = _Mtx_unlock(v11);
      if ( v4 )
        std::_Throw_C_error(v4);
    }
    return 0;
  }
  v6 = *((_QWORD *)this + 18);
  if ( !v6 )
    v6 = 1000LL;
  v13 = v6;
  if ( *((_QWORD *)this + 5) == v6 )
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 3) != 0 && (qword_1802D0108 & 3) == qword_1802D0108 )
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_180236FF7,
        (LPCGUID)v6,
        (LPCGUID)v3,
        2u,
        (EVENT_DATA_DESCRIPTOR *)v37);
    if ( (_BYTE)v12 )
    {
      v7 = _Mtx_unlock(v11);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
  }
  else
  {
    if ( *((_QWORD *)this + 5) > v6 )
    {
      v3 = *((_QWORD *)this + 4);
      if ( v3 > 75 * v6 / 0x64 )
      {
        if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 3) != 0 && (qword_1802D0108 & 3) == qword_1802D0108 )
        {
          v14 = *((_QWORD *)this + 4);
          v17 = &v14;
          v18 = 8;
          v19 = 0;
          v20 = (char *)this + 40;
          v21 = 8;
          v22 = 0;
          v23 = &v13;
          v24 = 8;
          v25 = 0;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_180236FA1,
            (LPCGUID)v6,
            (LPCGUID)v3,
            5u,
            (EVENT_DATA_DESCRIPTOR *)v16);
        }
        if ( (_BYTE)v12 )
        {
          v8 = _Mtx_unlock(v11);
          if ( v8 )
            std::_Throw_C_error(v8);
        }
        return 0;
      }
    }
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 3) != 0 && (qword_1802D0108 & 3) == qword_1802D0108 )
    {
      v15[0] = *((_QWORD *)this + 4);
      v27 = v15;
      v28 = 8;
      v29 = 0;
      v30 = (char *)this + 40;
      v31 = 8;
      v32 = 0;
      v33 = &v13;
      v34 = 8;
      v35 = 0;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_180236F54,
        (LPCGUID)v6,
        (LPCGUID)v3,
        5u,
        (EVENT_DATA_DESCRIPTOR *)v26);
      v6 = v13;
    }
    *((_QWORD *)this + 5) = v6;
    v9 = (Microsoft::Diagnostics::TriggerBufferMonitor *)*((_QWORD *)this + 17);
    if ( v9 )
    {
      Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits(v9, v6);
      Microsoft::Diagnostics::TriggerBufferMonitor::UpdateThresholdIndex(
        *((Microsoft::Diagnostics::TriggerBufferMonitor **)this + 17),
        *((_DWORD *)this + 8));
    }
    if ( (_BYTE)v12 )
    {
      v10 = _Mtx_unlock(v11);
      if ( v10 )
        std::_Throw_C_error(v10);
    }
  }
  return 1;
}
