/*
 * XREFs of ?ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferType@23@@Z @ 0x1801DE310
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180044944 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180038B9C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18006CE98 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801DDE2C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TenantManager::ResolveEventStore(
        __int64 *a1,
        unsigned __int8 a2,
        __int64 a3,
        const char *a4)
{
  wchar_t **v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rbx
  int v8; // eax
  _Mtx_t v10[2]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ULONGLONG UnbiasedTime; // [rsp+60h] [rbp+18h] BYREF

  if ( !a2 || a2 == 1 )
    return qword_180381278;
  if ( (unsigned int)a2 - 2 >= 2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      120LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      a4);
    __debugbreak();
  }
  UnbiasedTime = 0LL;
  v4 = &off_18029EF40;
  if ( a2 != 2 )
    v4 = &off_18029EF50;
  *(_OWORD *)v10 = *(_OWORD *)v4;
  Microsoft::Diagnostics::TenantManager::GetTenant(a1, (const void **)v10, &UnbiasedTime);
  v5 = (_QWORD *)UnbiasedTime;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v10,
    (struct _Mtx_internal_imp_t *)(UnbiasedTime + 8));
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *))(*v5 + 40LL))(v5) )
  {
    v6 = v5[13];
    if ( v6 )
    {
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      if ( v6 + 60000 >= UnbiasedTime / 0x2710 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          114LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
          (const char *)0x9D);
        __debugbreak();
      }
    }
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x6E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      (const char *)0x65E);
    __debugbreak();
  }
  v7 = v5[14];
  if ( LOBYTE(v10[1]) )
  {
    v8 = _Mtx_unlock(v10[0]);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  return v7;
}
