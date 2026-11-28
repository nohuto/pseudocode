/*
 * XREFs of ?ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180212AFC
 * Callers:
 *     ?ChangeEtmPauseState@UtcApiManager@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x1800CD08C (-ChangeEtmPauseState@UtcApiManager@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003B538 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003BCA4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18003DBDC (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18004B9FC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::ChangePauseState(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        char a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  const GUID *v6; // r8
  const GUID *v7; // r9
  const GUID *v8; // r8
  const GUID *v9; // r9
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  int v15; // eax
  void *v16; // rdx
  __int64 v17; // rax
  int v18; // eax
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1528);
  v5 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1528));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( *((_BYTE *)this + 1713) )
  {
    *((_BYTE *)this + 1712) = a2;
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E3838, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
LABEL_11:
    v10 = _Mtx_unlock(v4);
    if ( v10 )
      std::_Throw_C_error(v10);
    return;
  }
  if ( *((_BYTE *)this + 1714) )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E3872, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    goto LABEL_11;
  }
  *((_BYTE *)this + 1712) = a2;
  v11 = _Mtx_unlock(v4);
  if ( v11 )
    std::_Throw_C_error(v11);
  if ( a2 && (unsigned __int64)(*((_QWORD *)this + 8) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v12 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1880));
    if ( v12 )
      std::_Throw_C_error(v12);
    if ( *((_QWORD *)this + 245) )
    {
      v13 = *((_QWORD *)this + 7);
      if ( v13 )
        (*(void (**)(void))(v13 + 512))();
    }
    v14 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1880));
    if ( v14 )
      std::_Throw_C_error(v14);
    v15 = _Mtx_lock(v4);
    if ( v15 )
      std::_Throw_C_error(v15);
    if ( *((_QWORD *)this + 215) )
    {
      v17 = *((_QWORD *)this + 7);
      if ( v17 )
        (*(void (**)(void))(v17 + 512))();
    }
    wil::details::SetEvent(*((wil::details **)this + 9), v16);
    v18 = _Mtx_unlock(v4);
    if ( v18 )
      std::_Throw_C_error(v18);
    if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 8), 0x2710u) )
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 8,
        0LL);
    else
      wil::details::in1diag3::Log_Win32(
        retaddr,
        1052LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x5B4);
  }
}
