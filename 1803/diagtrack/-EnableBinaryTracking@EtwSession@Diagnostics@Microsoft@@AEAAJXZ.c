/*
 * XREFs of ?EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ @ 0x180177B38
 * Callers:
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801777F4 (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180179308 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string@GU.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x18007F0FC (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007F3B8 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EtwSession::EnableBinaryTracking(Microsoft::Diagnostics::EtwSession *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  __int64 result; // rax
  char TraceInformation; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[3]; // [rsp+31h] [rbp-47h] BYREF
  signed int v7; // [rsp+34h] [rbp-44h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  signed int *v9; // [rsp+58h] [rbp-20h]
  __int64 v10; // [rsp+60h] [rbp-18h]

  TraceInformation = 1;
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(v6);
  v7 = TraceSetInformation(*((_QWORD *)this + 4), TraceProviderBinaryTracking, &TraceInformation, 1u);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v6);
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x80u) != 0LL && (qword_1802D0108 & 0x80) == qword_1802D0108 )
  {
    v10 = 4LL;
    v9 = &v7;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023760D, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  result = (unsigned int)v7;
  if ( v7 > 0 )
    return (unsigned __int16)v7 | 0x80070000;
  return result;
}
