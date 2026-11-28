/*
 * XREFs of ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802101F8
 * Callers:
 *     ?WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1802101B0 (-WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004529C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800E6650 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800EA550 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1801B44D0 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x180208828 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertEventRecordWorkItem@123@@Z @ 0x1802089C0 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertEventRecordWorkItem.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180208D34 (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020918C (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl(wil **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // eax
  int v6; // eax
  const char *v7; // r9
  int v8; // eax
  int v9; // eax
  unsigned __int16 *v10; // rdi
  int v11; // eax
  void *v12; // rdx
  int v13; // eax
  wil *v14; // rax
  __int64 v15; // rdx
  unsigned __int16 **v16; // rax
  __int64 v17; // rcx
  __int64 (__fastcall ***v18)(_QWORD, __int64); // rdx
  bool v19; // zf
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rcx
  const struct _TlgProvider_t *v23; // rcx
  const GUID *v24; // r8
  const GUID *v25; // r9
  int v26; // eax
  _QWORD v27[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v27[1] = -2LL;
  v2 = Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript((Microsoft::Diagnostics::EventTranscriptManager *)this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = _Mtx_lock((_Mtx_t)(this + 163));
    if ( v5 )
      std::_Throw_C_error(v5);
    *((_BYTE *)this + 1492) = 1;
    *((_BYTE *)this + 1489) = 0;
    v6 = _Mtx_unlock((_Mtx_t)(this + 163));
    if ( v6 )
      std::_Throw_C_error(v6);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180344F58, 0LL, 0LL) )
      SetEvent(*((HANDLE *)qword_180344F58 + 11));
    while ( 1 )
    {
      if ( !wil::handle_wait(this[9], (void *)0xFFFFFFFFLL) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x476,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          v7);
      v8 = _Mtx_lock((_Mtx_t)(this + 163));
      if ( v8 )
        std::_Throw_C_error(v8);
      if ( *((_BYTE *)this + 1490) || *((_BYTE *)this + 1488) )
        break;
      v9 = _Mtx_unlock((_Mtx_t)(this + 163));
      if ( v9 )
        std::_Throw_C_error(v9);
      v10 = 0LL;
      v27[0] = 0LL;
      v11 = _Mtx_lock((_Mtx_t)(this + 163));
      if ( v11 )
        std::_Throw_C_error(v11);
      if ( this[185] )
      {
        v14 = this[181];
        v15 = 0LL;
        if ( v14 )
          v15 = *(_QWORD *)v14;
        v16 = (unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(v15 + 8)
                                              + 8 * (((unsigned __int64)this[184] >> 1) & (*(_QWORD *)(v15 + 16) - 1LL)))
                                  + 8 * ((unsigned __int64)this[184] & 1));
        if ( v27 != v16 )
        {
          v10 = *v16;
          *v16 = 0LL;
          v27[0] = v10;
        }
        v17 = ((unsigned __int64)this[184] >> 1) & ((unsigned __int64)this[183] - 1);
        v18 = *(__int64 (__fastcall ****)(_QWORD, __int64))(*((_QWORD *)this[182] + v17)
                                                          + 8 * ((unsigned __int64)this[184] & 1));
        if ( v18 )
          std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v17, v18);
        v19 = this[185] == (wil *)1;
        this[185] = (wil *)((char *)this[185] - 1);
        if ( v19 )
          v20 = 0LL;
        else
          v20 = (__int64)this[184] + 1;
        this[184] = (wil *)v20;
        v21 = _Mtx_unlock((_Mtx_t)(this + 163));
        if ( v21 )
          std::_Throw_C_error(v21);
        v22 = v10[4];
        if ( v10[4] )
        {
          if ( (_DWORD)v22 == 1 )
            Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo(
              (Microsoft::Diagnostics::EventTranscriptManager *)this,
              (const struct Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem *)v10);
        }
        else
        {
          Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent(
            (Microsoft::Diagnostics::EventTranscriptManager *)this,
            (const struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)v10);
        }
        std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(
          v22,
          (__int64 (__fastcall ***)(_QWORD, __int64))v10);
      }
      else
      {
        wil::details::ResetEvent(this[9], v12);
        v13 = _Mtx_unlock((_Mtx_t)(this + 163));
        if ( v13 )
          std::_Throw_C_error(v13);
      }
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      TlgWrite(v23, &unk_1802BB58E, v24, v25, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v26 = _Mtx_unlock((_Mtx_t)(this + 163));
    if ( v26 )
      std::_Throw_C_error(v26);
    Microsoft::Diagnostics::EventTranscriptManager::DoShutdown((Microsoft::Diagnostics::EventTranscriptManager *)this);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
