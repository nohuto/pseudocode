/*
 * XREFs of ?ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1801AC4B4
 * Callers:
 *     ?ChangeEtmPauseState@UtcApiManager@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x1800B7E28 (-ChangeEtmPauseState@UtcApiManager@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180006000 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180037914 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180039E38 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005B8D4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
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
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  int v13; // eax
  void *v14; // rdx
  __int64 v15; // rax
  int v16; // eax
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1288);
  v5 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1288));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( *((_BYTE *)this + 1473) )
  {
    *((_BYTE *)this + 1472) = a2;
    if ( (unsigned int)hProvider > 2
      && (qword_1802D0100 & 0x100000) != 0
      && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802393BC, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
LABEL_13:
    v8 = _Mtx_unlock(v4);
    if ( v8 )
      std::_Throw_C_error(v8);
    return;
  }
  if ( *((_BYTE *)this + 1474) )
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1802D0100 & 0x100000) != 0
      && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802393F6, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    goto LABEL_13;
  }
  *((_BYTE *)this + 1472) = a2;
  v9 = _Mtx_unlock(v4);
  if ( v9 )
    std::_Throw_C_error(v9);
  if ( a2 && (unsigned __int64)(*((_QWORD *)this + 7) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v10 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1616));
    if ( v10 )
      std::_Throw_C_error(v10);
    if ( *((_QWORD *)this + 212) )
    {
      v11 = *((_QWORD *)this + 6);
      if ( v11 )
        (*(void (**)(void))(v11 + 512))();
    }
    v12 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1616));
    if ( v12 )
      std::_Throw_C_error(v12);
    v13 = _Mtx_lock(v4);
    if ( v13 )
      std::_Throw_C_error(v13);
    if ( *((_QWORD *)this + 185) )
    {
      v15 = *((_QWORD *)this + 6);
      if ( v15 )
        (*(void (**)(void))(v15 + 512))();
    }
    wil::details::SetEvent(*((wil::details **)this + 8), v14);
    v16 = _Mtx_unlock(v4);
    if ( v16 )
      std::_Throw_C_error(v16);
    if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 7), 0x2710u) )
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 7,
        0LL);
    else
      wil::details::in1diag3::Log_Win32(
        retaddr,
        694LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x5B4);
  }
}
