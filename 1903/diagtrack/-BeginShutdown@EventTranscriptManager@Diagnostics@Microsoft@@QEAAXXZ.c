/*
 * XREFs of ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180212134
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007DA1C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003B538 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003BCA4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18004B9FC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180212D78 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::BeginShutdown(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  const GUID *v4; // r8
  const GUID *v5; // r9
  const GUID *v6; // r8
  const GUID *v7; // r9
  int v8; // eax
  int v9; // eax
  void *v10; // rdx
  void **v11; // rsi
  const GUID *v12; // r8
  const GUID *v13; // r9
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rax
  int v19; // eax
  const char *v20; // r9
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *((_BYTE *)this + 1714) = 1;
  v2 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1528);
  v3 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1528));
  if ( v3 )
    std::_Throw_C_error(v3);
  if ( *((_BYTE *)this + 1713) )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E392A, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
LABEL_11:
    v8 = _Mtx_unlock(v2);
    if ( v8 )
      std::_Throw_C_error(v8);
    return;
  }
  if ( *((_BYTE *)this + 1712) )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E38AE, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    goto LABEL_11;
  }
  v9 = _Mtx_unlock(v2);
  if ( v9 )
    std::_Throw_C_error(v9);
  v11 = (void **)((char *)this + 64);
  if ( (unsigned __int64)(*((_QWORD *)this + 8) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::SetEvent(*((wil::details **)this + 9), v10);
    if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*v11, 0x7D0u) )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E38EE, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      v14 = _Mtx_lock(v2);
      if ( v14 )
        std::_Throw_C_error(v14);
      if ( *((_QWORD *)this + 215) )
      {
        v15 = *((_QWORD *)this + 7);
        if ( v15 )
          (*(void (**)(void))(v15 + 512))();
      }
      v16 = _Mtx_unlock(v2);
      if ( v16 )
        std::_Throw_C_error(v16);
      v17 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1880));
      if ( v17 )
        std::_Throw_C_error(v17);
      if ( *((_QWORD *)this + 245) )
      {
        v18 = *((_QWORD *)this + 7);
        if ( v18 )
          (*(void (**)(void))(v18 + 512))();
      }
      v19 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1880));
      if ( v19 )
        std::_Throw_C_error(v19);
      if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*v11, 0x1388u) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          206LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          v20);
        __debugbreak();
      }
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 8,
      0LL);
  }
  Microsoft::Diagnostics::EventTranscriptManager::Cleanup(this);
}
