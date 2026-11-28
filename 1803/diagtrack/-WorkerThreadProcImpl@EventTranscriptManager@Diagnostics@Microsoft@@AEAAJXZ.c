/*
 * XREFs of ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B4430
 * Callers:
 *     ?WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801B43F0 (-WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004F430 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800BF620 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800C2A20 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXPEBVInsertTagInfoWorkItem@123@@Z @ 0x1801AD9C8 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXPEBVInsertTagInfoWorkItem@12.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXPEBVInsertEventRecordWorkItem@123@@Z @ 0x1801ADB24 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXPEBVInsertEventRecordWorkItem.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ADE88 (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AE364 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??R?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@Z @ 0x1801CF008 (--R-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEt.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl(wil **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // eax
  int v6; // eax
  const char *v7; // r9
  int v8; // eax
  const GUID *v9; // r8
  const GUID *v10; // r9
  int v11; // eax
  unsigned __int16 *v12; // rdi
  int v13; // eax
  void *v14; // rdx
  int v15; // eax
  unsigned __int64 v16; // r8
  wil *v17; // rax
  __int64 v18; // r9
  unsigned __int16 **v19; // rax
  __int64 v20; // rcx
  bool v21; // zf
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rcx
  int v25; // eax
  _QWORD v26[2]; // [rsp+30h] [rbp-48h] BYREF
  char pData[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v26[1] = -2LL;
  v2 = Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript((Microsoft::Diagnostics::EventTranscriptManager *)this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = _Mtx_lock((_Mtx_t)(this + 161));
    if ( v5 )
      std::_Throw_C_error(v5);
    *((_BYTE *)this + 1476) = 1;
    *((_BYTE *)this + 1473) = 0;
    v6 = _Mtx_unlock((_Mtx_t)(this + 161));
    if ( v6 )
      std::_Throw_C_error(v6);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67F8, 0LL, 0LL) )
      SetEvent(*((HANDLE *)xmmword_1802D67F8 + 12));
    while ( 1 )
    {
      if ( !wil::handle_wait(this[8], (void *)0xFFFFFFFFLL) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x412,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          v7);
      v8 = _Mtx_lock((_Mtx_t)(this + 161));
      if ( v8 )
        std::_Throw_C_error(v8);
      if ( *((_BYTE *)this + 1474) || *((_BYTE *)this + 1472) )
        break;
      v11 = _Mtx_unlock((_Mtx_t)(this + 161));
      if ( v11 )
        std::_Throw_C_error(v11);
      v12 = 0LL;
      v26[0] = 0LL;
      v13 = _Mtx_lock((_Mtx_t)(this + 161));
      if ( v13 )
        std::_Throw_C_error(v13);
      if ( this[183] )
      {
        v16 = (unsigned __int64)this[182];
        v17 = this[179];
        v18 = 0LL;
        if ( v17 )
          v18 = *(_QWORD *)v17;
        v19 = (unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(v18 + 8)
                                              + 8 * (((unsigned __int64)this[182] >> 1) & (*(_QWORD *)(v18 + 16) - 1LL)))
                                  + 8 * ((unsigned __int64)this[182] & 1));
        if ( v26 != v19 )
        {
          v12 = *v19;
          *v19 = 0LL;
          v26[0] = v12;
          v16 = (unsigned __int64)this[182];
        }
        v20 = (v16 >> 1) & ((unsigned __int64)this[181] - 1);
        if ( *(_QWORD *)(*((_QWORD *)this[180] + v20) + 8 * (v16 & 1)) )
          std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v20);
        v21 = this[183] == (wil *)1;
        this[183] = (wil *)((char *)this[183] - 1);
        if ( v21 )
          v22 = 0LL;
        else
          v22 = (__int64)this[182] + 1;
        this[182] = (wil *)v22;
        v23 = _Mtx_unlock((_Mtx_t)(this + 161));
        if ( v23 )
          std::_Throw_C_error(v23);
        v24 = v12[4];
        if ( v12[4] )
        {
          if ( (_DWORD)v24 == 1 )
            Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo(
              (Microsoft::Diagnostics::EventTranscriptManager *)this,
              (const struct Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem *)v12);
        }
        else
        {
          Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent(
            (Microsoft::Diagnostics::EventTranscriptManager *)this,
            (const struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)v12);
        }
        std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v24);
      }
      else
      {
        wil::details::ResetEvent(this[8], v14);
        v15 = _Mtx_unlock((_Mtx_t)(this + 161));
        if ( v15 )
          std::_Throw_C_error(v15);
      }
    }
    if ( (unsigned int)hProvider > 5
      && (qword_1802D0100 & 0x100000) != 0
      && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023932E, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v25 = _Mtx_unlock((_Mtx_t)(this + 161));
    if ( v25 )
      std::_Throw_C_error(v25);
    Microsoft::Diagnostics::EventTranscriptManager::DoShutdown((Microsoft::Diagnostics::EventTranscriptManager *)this);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3FA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
