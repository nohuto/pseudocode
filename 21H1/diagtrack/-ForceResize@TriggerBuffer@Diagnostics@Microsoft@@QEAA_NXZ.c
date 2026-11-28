/*
 * XREFs of ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180142AF8
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180059BD0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x18022A42C (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33@Z @ 0x180005D68 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?UpdateThresholdIndex@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180142D10 (-UpdateThresholdIndex@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180142DB0 (-UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::TriggerBuffer::ForceResize(Microsoft::Diagnostics::TriggerBuffer *this)
{
  std::_Mutex_base *v2; // rsi
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // r8
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rcx
  Microsoft::Diagnostics::TriggerBufferMonitor *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // [rsp+40h] [rbp-18h] BYREF
  __int64 v13; // [rsp+48h] [rbp-10h] BYREF
  unsigned __int64 v14; // [rsp+80h] [rbp+28h] BYREF
  unsigned __int64 v15; // [rsp+88h] [rbp+30h] BYREF
  unsigned __int64 v16; // [rsp+90h] [rbp+38h] BYREF
  unsigned __int64 v17; // [rsp+98h] [rbp+40h] BYREF

  v2 = (Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48));
  if ( *((_BYTE *)this + 152) )
  {
    v3 = *((_QWORD *)this + 18);
    if ( !v3 )
      v3 = 1000LL;
    v4 = *((_QWORD *)this + 5);
    if ( v4 == v3 )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && (qword_180378218 & 3) != 0 && (qword_180378220 & 3) == qword_180378220 )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_18032DEA7);
      std::_Mutex_base::unlock(v2);
      return 1;
    }
    if ( v4 <= v3 || (v6 = *((_QWORD *)this + 4), v7 = 75 * v3 / 0x64, v6 <= v7) )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 3LL) )
      {
        v17 = v3;
        v12 = v10;
        v13 = *((_QWORD *)this + 4);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v9,
          byte_18032DF2A,
          v10,
          v11,
          (__int64)&v13,
          (__int64)&v12,
          (__int64)&v17);
      }
      *((_QWORD *)this + 5) = v3;
      v8 = (Microsoft::Diagnostics::TriggerBufferMonitor *)*((_QWORD *)this + 17);
      if ( v8 )
      {
        Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits(v8, v3);
        Microsoft::Diagnostics::TriggerBufferMonitor::UpdateThresholdIndex(
          *((Microsoft::Diagnostics::TriggerBufferMonitor **)this + 17),
          *((_DWORD *)this + 8));
      }
      std::_Mutex_base::unlock(v2);
      return 1;
    }
    if ( *(_DWORD *)&CallbackContext > 4u && (qword_180378218 & 3) != 0 && (qword_180378220 & 3) == qword_180378220 )
    {
      v14 = v3;
      v15 = v4;
      v16 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v7,
        byte_18032DED4,
        v4,
        v6,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)&v14);
    }
  }
  else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 3LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18032DF77);
  }
  std::_Mutex_base::unlock(v2);
  return 0;
}
