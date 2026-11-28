/*
 * XREFs of ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180222048
 * Callers:
 *     ?WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180222010 (-WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x1800203C4 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003B850 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800D8F84 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1801BC754 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x180215950 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180215AEC (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180215FC8 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl(HANDLE *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  int v6; // eax
  int v7; // eax
  DWORD v8; // eax
  const char *v9; // r9
  int v10; // eax
  int v11; // eax
  int v12; // eax
  unsigned __int16 *v13; // rbx
  int v14; // eax
  void *v15; // rdx
  int v16; // eax
  __int64 *v17; // rax
  __int64 v18; // rdx
  unsigned __int16 **v19; // rax
  __int64 v20; // rcx
  __int64 (__fastcall ***v21)(_QWORD, __int64); // rdx
  bool v22; // zf
  int v23; // eax
  __int64 v24; // rcx
  const struct _TlgProvider_t *v25; // rcx
  const GUID *v26; // r8
  const GUID *v27; // r9
  int v28; // eax
  _QWORD v29[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v29[1] = -2LL;
  try
  {
    v2 = Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript((Microsoft::Diagnostics::EventTranscriptManager *)this);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v6 = _Mtx_lock((_Mtx_t)(this + 191));
      if ( v6 )
        std::_Throw_C_error(v6);
      *((_BYTE *)this + 1716) = 1;
      *((_BYTE *)this + 1713) = 0;
      v7 = _Mtx_unlock((_Mtx_t)(this + 191));
      if ( v7 )
        std::_Throw_C_error(v7);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180381248, 0LL, 0LL) )
        SetEvent(*((HANDLE *)qword_180381248 + 11));
      while ( 1 )
      {
        v8 = WaitForSingleObjectEx(this[9], 0xFFFFFFFF, 0);
        if ( v8 == 258 )
        {
          v10 = 0;
        }
        else
        {
          if ( v8 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              2512LL,
              (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
              v9);
            __debugbreak();
          }
          v10 = 1;
        }
        if ( !v10 )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x5DE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            v9);
        v11 = _Mtx_lock((_Mtx_t)(this + 191));
        if ( v11 )
          std::_Throw_C_error(v11);
        if ( *((_BYTE *)this + 1714) || *((_BYTE *)this + 1712) )
          break;
        v12 = _Mtx_unlock((_Mtx_t)(this + 191));
        if ( v12 )
          std::_Throw_C_error(v12);
        v13 = 0LL;
        v29[0] = 0LL;
        v14 = _Mtx_lock((_Mtx_t)(this + 191));
        if ( v14 )
          std::_Throw_C_error(v14);
        if ( this[213] )
        {
          v17 = (__int64 *)this[209];
          v18 = 0LL;
          if ( v17 )
            v18 = *v17;
          v19 = (unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(v18 + 8)
                                                + 8
                                                * (((unsigned __int64)this[212] >> 1) & (*(_QWORD *)(v18 + 16) - 1LL)))
                                    + 8 * ((unsigned __int64)this[212] & 1));
          if ( v29 != v19 )
          {
            v13 = *v19;
            *v19 = 0LL;
            v29[0] = v13;
          }
          v20 = ((unsigned __int64)this[212] >> 1) & ((unsigned __int64)this[211] - 1);
          v21 = *(__int64 (__fastcall ****)(_QWORD, __int64))(*((_QWORD *)this[210] + v20)
                                                            + 8 * ((unsigned __int64)this[212] & 1));
          if ( v21 )
            std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v20, v21);
          v22 = this[213] == HANDLE_FLAG_INHERIT;
          this[213] = (char *)this[213] - 1;
          if ( v22 )
            this[212] = 0LL;
          else
            this[212] = (char *)this[212] + 1;
          v23 = _Mtx_unlock((_Mtx_t)(this + 191));
          if ( v23 )
            std::_Throw_C_error(v23);
          v24 = v13[4];
          if ( v13[4] )
          {
            if ( (_DWORD)v24 == 1 )
              Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo(
                (Microsoft::Diagnostics::EventTranscriptManager *)this,
                (const struct Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem *)v13);
          }
          else
          {
            Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent(
              (struct sqlite3 **)this,
              (struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)v13);
          }
          std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(
            v24,
            (__int64 (__fastcall ***)(_QWORD, __int64))v13);
        }
        else
        {
          wil::details::ResetEvent((wil::details *)this[9], v15);
          v16 = _Mtx_unlock((_Mtx_t)(this + 191));
          if ( v16 )
            std::_Throw_C_error(v16);
        }
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        TlgWrite(v25, &unk_1802E37AA, v26, v27, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      v28 = _Mtx_unlock((_Mtx_t)(this + 191));
      if ( v28 )
        std::_Throw_C_error(v28);
      Microsoft::Diagnostics::EventTranscriptManager::DoShutdown((Microsoft::Diagnostics::EventTranscriptManager *)this);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5C6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v2);
      result = v3;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x60B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v4);
  }
  return result;
}
