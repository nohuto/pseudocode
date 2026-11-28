/*
 * XREFs of ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18007C3B8
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1800786B0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180035058 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180038B28 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0UtcManaged@Diagnostics@Microsoft@@QEAA@AEBVsz_wstring_view@@@Z @ 0x180071B84 (--0UtcManaged@Diagnostics@Microsoft@@QEAA@AEBVsz_wstring_view@@@Z.c)
 *     ??0ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F1CA8 (--0ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F2AEC (-Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitDelegates@UtcManaged@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F8774 (-InitDelegates@UtcManaged@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Initialize@ManagedHostFullClr@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F95A8 (-Initialize@ManagedHostFullClr@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1801D83F0 (-AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?RegisterInterface@ApiServer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@Z @ 0x1801D8FD8 (-RegisterInterface@ApiServer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?StartRpcServer@ApiServer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801D92B0 (-StartRpcServer@ApiServer@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeManagedHost(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  _QWORD *v2; // rdi
  void (__fastcall ***v3)(_QWORD, __int64); // rbx
  __int64 v4; // rax
  char v5; // si
  PSID *v6; // rbx
  Microsoft::Diagnostics::UtcManaged *v7; // rax
  const struct sz_wstring_view *v8; // rdx
  Microsoft::Diagnostics::ApiServer *v9; // rcx
  int started; // eax
  int v11; // eax
  const char *v12; // r9
  __int128 v14; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _QWORD *v16; // [rsp+58h] [rbp+10h]
  void *v17; // [rsp+60h] [rbp+18h]

  v2 = operator new(0x18uLL);
  *v2 = &Microsoft::Diagnostics::ManagedHostFullClr::`vftable';
  v2[1] = 0LL;
  v2[2] = 0LL;
  v3 = (void (__fastcall ***)(_QWORD, __int64))v2;
  v16 = v2;
  if ( Microsoft::Diagnostics::ManagedHostFullClr::Initialize((Microsoft::Diagnostics::ManagedHostFullClr *)v2) )
  {
    v3 = 0LL;
    v16 = 0LL;
    v4 = (__int64)v2;
    v2 = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    _InterlockedExchange64((volatile __int64 *)this + 230, v4);
    v6 = (PSID *)operator new(8uLL);
    *v6 = 0LL;
    *v6 = 0LL;
    Microsoft::Diagnostics::ApiServer::AllocateAdminSid(v6);
    _InterlockedExchange64((volatile __int64 *)this + 226, (__int64)v6);
    v7 = (Microsoft::Diagnostics::UtcManaged *)operator new(0x160uLL);
    _InterlockedExchange64(
      (volatile __int64 *)this + 224,
      (__int64)Microsoft::Diagnostics::UtcManaged::UtcManaged(v7, v8));
    v17 = operator new(0x130uLL);
    _InterlockedExchange64(
      (volatile __int64 *)this + 225,
      Microsoft::Diagnostics::ManagedAggregatorManager::ManagedAggregatorManager(v17));
    Microsoft::Diagnostics::UtcManaged::InitDelegates(*((Microsoft::Diagnostics::UtcManaged **)this + 224));
    Microsoft::Diagnostics::ManagedAggregatorManager::Start(*((Microsoft::Diagnostics::ManagedAggregatorManager **)this
                                                            + 225));
    started = Microsoft::Diagnostics::ApiServer::StartRpcServer(v9);
    if ( started < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        1231LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)started);
      __debugbreak();
    }
    v14 = *(_OWORD *)&off_18029AB70;
    v11 = Microsoft::Diagnostics::ApiServer::RegisterInterface(retaddr, &v14, &unk_18029EE70);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        1232LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v11);
      __debugbreak();
    }
    if ( !SetEvent(*((HANDLE *)this + 236)) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x11A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        v12);
      __debugbreak();
    }
    v5 = 1;
    v3 = (void (__fastcall ***)(_QWORD, __int64))v16;
  }
  else
  {
    v5 = 0;
  }
  if ( v2 )
    (**v3)(v3, 1LL);
  return v5;
}
