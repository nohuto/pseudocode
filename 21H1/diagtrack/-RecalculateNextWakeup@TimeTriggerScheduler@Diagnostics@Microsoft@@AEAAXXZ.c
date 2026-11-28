/*
 * XREFs of ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180098CDC
 * Callers:
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180098280 (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180133DAC (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18020157C (-Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VTimeTriggerInst@D.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x18000A3EC (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x180230D78 (-GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(
        Microsoft::Diagnostics::TimeTriggerScheduler *this)
{
  unsigned int v2; // edi
  unsigned int v3; // esi
  DWORD dwLowDateTime; // r12d
  Microsoft::Diagnostics::TimeTriggerInst **v5; // r14
  Microsoft::Diagnostics::TimeTriggerInst **v6; // r13
  DWORD v7; // esi
  unsigned int v8; // r14d
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  DWORD v12; // ecx
  _FILETIME pftDueTime; // [rsp+40h] [rbp-18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v15; // [rsp+A8h] [rbp+50h] BYREF
  _FILETIME v16; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+60h] BYREF

  v2 = -1;
  v3 = -1;
  dwLowDateTime = -1;
  std::_Mutex_base::lock((Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  v5 = (Microsoft::Diagnostics::TimeTriggerInst **)*((_QWORD *)this + 11);
  v6 = (Microsoft::Diagnostics::TimeTriggerInst **)*((_QWORD *)this + 12);
  while ( v5 != v6 )
  {
    v15 = 0;
    SystemTimeAsFileTime.dwLowDateTime = 0;
    Microsoft::Diagnostics::TimeTriggerInst::GetTimeToWakeup(*v5, (unsigned int *)&SystemTimeAsFileTime, &v15);
    if ( !SystemTimeAsFileTime.dwLowDateTime )
    {
      v3 = 0;
      v2 = 0;
      break;
    }
    v12 = SystemTimeAsFileTime.dwLowDateTime + v15;
    if ( SystemTimeAsFileTime.dwLowDateTime + v15 < SystemTimeAsFileTime.dwLowDateTime )
      v12 = -1;
    if ( v12 < v3 )
      v3 = v12;
    if ( SystemTimeAsFileTime.dwLowDateTime < dwLowDateTime )
      dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
    v5 += 2;
    v2 = dwLowDateTime;
  }
  std::_Mutex_base::unlock((Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  if ( v2 )
  {
    if ( v2 == -1 )
    {
      SetThreadpoolTimer(*(PTP_TIMER *)this, 0LL, 0, 0);
      if ( *(_DWORD *)&CallbackContext > 5u && (qword_180378218 & 2) != 0 && (qword_180378220 & 2) == qword_180378220 )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_18032A0C6);
    }
    else
    {
      v7 = v3 - v2;
      v8 = 32;
      if ( v2 > 0x20 )
        v8 = v2;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      *(_QWORD *)&SystemTimeAsFileTime += 10000LL * v8;
      pftDueTime = SystemTimeAsFileTime;
      if ( *(_DWORD *)&CallbackContext > 5u && (qword_180378218 & 2) != 0 )
      {
        v11 = qword_180378220 & 2;
        if ( v11 == qword_180378220 )
        {
          v16 = SystemTimeAsFileTime;
          v17 = 10000LL * v8;
          SystemTimeAsFileTime.dwLowDateTime = v7;
          v15 = v8;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            v11,
            byte_18032A0F9,
            v9,
            v10,
            (__int64)&v15,
            (__int64)&SystemTimeAsFileTime,
            (__int64)&v17,
            (__int64)&v16);
        }
      }
      SetThreadpoolTimer(*(PTP_TIMER *)this, &pftDueTime, 0, v7);
    }
  }
  else
  {
    SystemTimeAsFileTime = 0LL;
    SetThreadpoolTimer(*(PTP_TIMER *)this, &SystemTimeAsFileTime, 0, 0);
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 2LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032A203);
  }
}
