/*
 * XREFs of ?CancelFetchOperations@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180207228
 * Callers:
 *     UtcEventTranscriptApi_CancelFetchOperations @ 0x1801D3680 (UtcEventTranscriptApi_CancelFetchOperations.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18020FB5C (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::CancelFetchOperations(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int ApiAvailable; // eax
  unsigned int v3; // ebx
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // edi
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
  v3 = ApiAvailable;
  if ( ApiAvailable >= 0 )
  {
    v5 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1640);
    v6 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1640));
    if ( v6 )
      std::_Throw_C_error(v6);
    v7 = *((_QWORD *)this + 215);
    if ( v7 && (v8 = *((_QWORD *)this + 7)) != 0 )
    {
      (*(void (__fastcall **)(__int64))(v8 + 512))(v7);
      v9 = 0;
    }
    else
    {
      v9 = 1;
    }
    v10 = _Mtx_unlock(v5);
    if ( v10 )
      std::_Throw_C_error(v10);
    return v9;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiAvailable);
    return v3;
  }
}
