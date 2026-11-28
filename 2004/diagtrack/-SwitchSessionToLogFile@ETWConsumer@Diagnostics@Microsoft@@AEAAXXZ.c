/*
 * XREFs of ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180227EA8
 * Callers:
 *     _lambda_98b5af591c9f4643e17da3160188bf75_::operator() @ 0x180225D18 (_lambda_98b5af591c9f4643e17da3160188bf75_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     ?UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x180228330 (-UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTracePr.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180232DAC (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180232F6C (-UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     _alloca_probe @ 0x1802A7490 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile(Microsoft::Diagnostics::ETWConsumer *this)
{
  Microsoft::Diagnostics::ETWConsumer *v1; // rbx
  wil *v2; // rcx
  char v3; // di
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // [rsp+30h] [rbp-10B8h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v7; // [rsp+38h] [rbp-10B0h]
  Microsoft::Diagnostics::ETWConsumer *v8; // [rsp+40h] [rbp-10A8h]
  char v9; // [rsp+48h] [rbp-10A0h]
  struct _EVENT_TRACE_PROPERTIES v10; // [rsp+50h] [rbp-1098h] BYREF

  v1 = this;
  v7 = this;
  if ( !*((_QWORD *)this + 82) )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 144LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032EE73);
    return;
  }
  v8 = this;
  v9 = 1;
  if ( (dword_180382AC0 & 1) == 0 )
  {
    if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 144LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032EDC0);
LABEL_15:
    Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 624));
    return;
  }
  memset_0(&v10, 0, 0x1078uLL);
  v10.Wnode.BufferSize = 4216;
  v10.Wnode.Flags = 0x20000;
  v10.LoggerNameOffset = 120;
  v10.LogFileNameOffset = 2168;
  try
  {
    Microsoft::Diagnostics::ETWConsumer::UpdateTracePropertiesForFileBacked((struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&v10);
    Microsoft::Diagnostics::EtwSession::UpdateTraceProperties(
      (Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 624),
      &v10);
    v3 = 0;
    v9 = 0;
  }
  catch ( ... )
  {
    wil::ResultFromCaughtException(v2);
    if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 144LL) )
    {
      v6 = v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_18032EE00,
        v4,
        v5,
        (__int64)&v6);
    }
    v3 = v9;
    v1 = v7;
  }
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 144LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18032EE42);
  if ( v3 )
    goto LABEL_15;
}
