/*
 * XREFs of ?CancelFetchOperations@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802129E8
 * Callers:
 *     UtcEventTranscriptApi_CancelFetchOperations @ 0x1801DBF90 (UtcEventTranscriptApi_CancelFetchOperations.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1802216C8 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::CancelFetchOperations(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int ApiAvailable; // eax
  unsigned int v3; // ebx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
  v3 = ApiAvailable;
  if ( ApiAvailable >= 0 )
  {
    v5 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1880));
    if ( v5 )
      std::_Throw_C_error(v5);
    v6 = *((_QWORD *)this + 245);
    if ( v6 && (v7 = *((_QWORD *)this + 7)) != 0 )
    {
      (*(void (__fastcall **)(__int64))(v7 + 512))(v6);
      v8 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1880));
      if ( v8 )
        std::_Throw_C_error(v8);
      return 0LL;
    }
    else
    {
      v9 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1880));
      if ( v9 )
        std::_Throw_C_error(v9);
      return 1LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x508,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiAvailable);
    return v3;
  }
}
