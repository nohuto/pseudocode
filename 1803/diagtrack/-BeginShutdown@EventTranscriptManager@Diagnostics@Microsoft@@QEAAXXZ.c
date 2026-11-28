/*
 * XREFs of ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801ABDCC
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079B28 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180006000 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180037914 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005B8D4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AC74C (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::BeginShutdown(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  const GUID *v4; // r8
  const GUID *v5; // r9
  int v6; // eax
  int v7; // eax
  void *v8; // rdx
  void **v9; // rsi
  const GUID *v10; // r8
  const GUID *v11; // r9
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  const char *v18; // r9
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1288);
  v3 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1288));
  if ( v3 )
    std::_Throw_C_error(v3);
  *((_BYTE *)this + 1474) = 1;
  if ( *((_BYTE *)this + 1473) )
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1802D0100 & 0x100000) != 0
      && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802394AE, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
LABEL_13:
    v6 = _Mtx_unlock(v2);
    if ( v6 )
      std::_Throw_C_error(v6);
    return;
  }
  if ( *((_BYTE *)this + 1472) )
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1802D0100 & 0x100000) != 0
      && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023946E, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    goto LABEL_13;
  }
  v7 = _Mtx_unlock(v2);
  if ( v7 )
    std::_Throw_C_error(v7);
  v9 = (void **)((char *)this + 56);
  if ( (unsigned __int64)(*((_QWORD *)this + 7) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::SetEvent(*((wil::details **)this + 8), v8);
    if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*v9, 0x7D0u) )
    {
      if ( (unsigned int)hProvider > 2
        && (qword_1802D0100 & 0x100000) != 0
        && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239432, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v12 = _Mtx_lock(v2);
      if ( v12 )
        std::_Throw_C_error(v12);
      if ( *((_QWORD *)this + 185) )
      {
        v13 = *((_QWORD *)this + 6);
        if ( v13 )
          (*(void (**)(void))(v13 + 512))();
      }
      v14 = _Mtx_unlock(v2);
      if ( v14 )
        std::_Throw_C_error(v14);
      v15 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1616));
      if ( v15 )
        std::_Throw_C_error(v15);
      if ( *((_QWORD *)this + 212) )
      {
        v16 = *((_QWORD *)this + 6);
        if ( v16 )
          (*(void (**)(void))(v16 + 512))();
      }
      v17 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1616));
      if ( v17 )
        std::_Throw_C_error(v17);
      if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*v9, 0x1388u) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          159LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          v18);
        __debugbreak();
      }
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 7,
      0LL);
  }
  Microsoft::Diagnostics::EventTranscriptManager::Cleanup(this);
}
