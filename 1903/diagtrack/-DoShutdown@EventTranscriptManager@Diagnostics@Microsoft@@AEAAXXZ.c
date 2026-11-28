/*
 * XREFs of ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180215AEC
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180222048 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180212D78 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180221404 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoShutdown(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  char v2; // si
  struct _Mtx_internal_imp_t *v3; // rbx
  int v4; // eax
  char v5; // al
  int v6; // eax
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF

  v2 = 1;
  v3 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1528);
  v4 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1528));
  if ( v4 )
    std::_Throw_C_error(v4);
  if ( *((_BYTE *)this + 1716) )
  {
    v5 = *((_BYTE *)this + 1712);
    if ( v5 )
      *((_BYTE *)this + 1436) = 0;
    if ( !*((_BYTE *)this + 1715) || v5 )
      v2 = 0;
  }
  v6 = _Mtx_unlock(v3);
  if ( v6 )
    std::_Throw_C_error(v6);
  Microsoft::Diagnostics::EventTranscriptManager::Cleanup(this);
  if ( !v2 && (int)Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(this) < 0 && hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      TlgWrite(v7, &unk_1802E31FB, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
