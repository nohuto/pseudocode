/*
 * XREFs of ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180026DB4
 * Callers:
 *     ?WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180263DB0 (-WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?pop_front@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18002704C (-pop_front@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$d.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1800270A4 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x1800270D0 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180028088 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003C984 (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180153E68 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18016FD94 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkItem@123@@Z @ 0x180259F84 (-DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkIte.c)
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x18025A484 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl(HANDLE *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  DWORD v4; // eax
  const char *v5; // r9
  int v6; // eax
  unsigned __int16 *v7; // rbx
  void *v8; // rdx
  __int64 *v9; // rax
  __int64 v10; // r8
  unsigned __int16 **v11; // rax
  __int64 v12; // rcx
  const char *v13; // r9
  __int64 result; // rax
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 *v17; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    v2 = Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript((Microsoft::Diagnostics::EventTranscriptManager *)this);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x548,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v2,
        v15);
      result = v3;
    }
    else
    {
      std::_Mutex_base::lock((std::_Mutex_base *)(this + 211));
      *((_BYTE *)this + 1876) = 1;
      *((_BYTE *)this + 1873) = 0;
      std::_Mutex_base::unlock((std::_Mutex_base *)(this + 211));
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382980, 0LL, 0LL) )
        SetEvent(*((HANDLE *)xmmword_180382980 + 11));
      while ( 1 )
      {
        v4 = WaitForSingleObjectEx(this[21], 0xFFFFFFFF, 0);
        if ( v4 == 258 )
        {
          v6 = 0;
        }
        else
        {
          if ( v4 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0xA09,
              (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
              v5);
            __debugbreak();
          }
          v6 = 1;
        }
        if ( !v6 )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x560,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            v5);
        std::_Mutex_base::lock((std::_Mutex_base *)(this + 211));
        if ( *((_BYTE *)this + 1874) || *((_BYTE *)this + 1872) )
          break;
        std::_Mutex_base::unlock((std::_Mutex_base *)(this + 211));
        v7 = 0LL;
        v17 = 0LL;
        std::_Mutex_base::lock((std::_Mutex_base *)(this + 211));
        if ( this[233] )
        {
          v9 = (__int64 *)this[229];
          v10 = 0LL;
          if ( v9 )
            v10 = *v9;
          v11 = (unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(v10 + 8)
                                                + 8
                                                * (((unsigned __int64)this[232] >> 1) & (*(_QWORD *)(v10 + 16) - 1LL)))
                                    + 8 * ((unsigned __int64)this[232] & 1));
          if ( &v17 != v11 )
          {
            v7 = *v11;
            *v11 = 0LL;
            v17 = v7;
          }
          std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::pop_front();
          std::_Mutex_base::unlock((std::_Mutex_base *)(this + 211));
          if ( v7[4] )
          {
            v12 = (unsigned int)v7[4] - 1;
            if ( v7[4] == 1 )
            {
              Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo(
                (Microsoft::Diagnostics::EventTranscriptManager *)this,
                (const struct Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem *)v7);
            }
            else if ( v7[4] == 2 )
            {
              Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers(
                (Microsoft::Diagnostics::EventTranscriptManager *)this,
                (const struct Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem *)v7);
            }
          }
          else
          {
            Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent(
              (Microsoft::Diagnostics::EventTranscriptManager *)this,
              (struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)v7);
          }
          std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v12, v7);
        }
        else
        {
          wil::details::ResetEvent((wil::details *)this[21], v8);
          std::_Mutex_base::unlock((std::_Mutex_base *)(this + 211));
        }
      }
      if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_180331B2B);
      std::_Mutex_base::unlock((std::_Mutex_base *)(this + 211));
      Microsoft::Diagnostics::EventTranscriptManager::DoShutdown((Microsoft::Diagnostics::EventTranscriptManager *)this);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x591,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v13);
  }
  return result;
}
