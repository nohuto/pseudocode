/*
 * XREFs of ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D5228
 * Callers:
 *     _lambda_47c6002160a28cddba64730bc649571f_::operator() @ 0x18001F65C (_lambda_47c6002160a28cddba64730bc649571f_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18004E090 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801D4C00 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D5B08 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TenantManager::UnregisterTenant(__int64 *a1, __int128 *a2)
{
  int Tenant; // ebx
  __int64 v5; // rdx
  Microsoft::Diagnostics::Tenant *v6; // rbx
  int v7; // eax
  _Mtx_t v9[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v10; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  Microsoft::Diagnostics::Tenant *v12; // [rsp+68h] [rbp+18h] BYREF

  v12 = 0LL;
  *(_OWORD *)v9 = *(_OWORD *)&off_180271780;
  v10 = *a2;
  if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v10, (__int128 *)v9) )
  {
    v10 = *(_OWORD *)&off_180271780;
    Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(a1, (const void **)&v10, &v12);
    if ( Tenant < 0 )
    {
      v5 = 227LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
        (const char *)(unsigned int)Tenant);
      return (unsigned int)Tenant;
    }
  }
  else
  {
    v10 = *a2;
    Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(a1, (const void **)&v10, &v12);
    if ( Tenant < 0 )
    {
      v5 = 231LL;
      goto LABEL_4;
    }
  }
  v6 = v12;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v9,
    (Microsoft::Diagnostics::Tenant *)((char *)v12 + 8));
  if ( Microsoft::Diagnostics::Tenant::IsEnabled(v6) )
  {
    (*(void (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)v6 + 16LL))(v6);
    Tenant = 0;
  }
  else
  {
    Tenant = wil::details::in1diag3::Return_Win32(
               retaddr,
               241LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
               (const char *)0x490);
  }
  if ( LOBYTE(v9[1]) )
  {
    v7 = _Mtx_unlock(v9[0]);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  return (unsigned int)Tenant;
}
