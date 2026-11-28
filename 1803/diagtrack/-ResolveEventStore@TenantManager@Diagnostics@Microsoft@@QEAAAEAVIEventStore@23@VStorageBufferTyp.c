/*
 * XREFs of ?ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferType@23@@Z @ 0x18017FB68
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180043024 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800A9210 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D8F84 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z @ 0x18017F65C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180180824 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TenantManager::ResolveEventStore(
        Microsoft::Diagnostics::TenantManager *a1,
        unsigned __int8 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int16 *v4; // rax
  Microsoft::Diagnostics::Tenant *v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rbx
  int v8; // eax
  _Mtx_t v10; // [rsp+28h] [rbp-20h] BYREF
  char v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::Diagnostics::Tenant *v13; // [rsp+60h] [rbp+18h] BYREF

  if ( !a2 || a2 == 1 )
    return xmmword_1802D6828;
  if ( (unsigned int)a2 - 2 >= 2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      112LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      a4);
    __debugbreak();
  }
  v13 = 0LL;
  v4 = L"P-WDATP";
  if ( a2 != 2 )
    v4 = L"P-ARIA";
  Microsoft::Diagnostics::TenantManager::GetTenant(a1, v4, &v13);
  v5 = v13;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (Microsoft::Diagnostics::Tenant *)((char *)v13 + 8));
  if ( !Microsoft::Diagnostics::Tenant::IsEnabled(v5) )
  {
    v6 = *((_QWORD *)v5 + 12);
    if ( v6 )
    {
      if ( v6 + 60000 >= GetTickCount64() )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          106LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
          (const char *)0x9D);
        __debugbreak();
      }
    }
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      102LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      (const char *)0x65E);
    __debugbreak();
  }
  v7 = *((_QWORD *)v5 + 13);
  if ( v11 )
  {
    v8 = _Mtx_unlock(v10);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  return v7;
}
