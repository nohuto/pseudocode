/*
 * XREFs of ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801DE28C
 * Callers:
 *     _lambda_29a16385ea173769c33283b6d6958147_::operator() @ 0x18001E5D4 (_lambda_29a16385ea173769c33283b6d6958147_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800A5888 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801DDC4C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TenantManager::UnregisterTenant(__int64 *a1, __int128 *a2)
{
  int Tenant; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbx
  int v7; // eax
  _Mtx_t v9[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v10; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v12; // [rsp+68h] [rbp+18h] BYREF

  v12 = 0LL;
  *(_OWORD *)v9 = *(_OWORD *)&off_1802A30A0;
  v10 = *a2;
  if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v10, (__int128 *)v9) )
  {
    v10 = *(_OWORD *)&off_1802A30A0;
    Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(a1, (const void **)&v10, &v12);
    if ( Tenant < 0 )
    {
      v5 = 231LL;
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
      v5 = 235LL;
      goto LABEL_4;
    }
  }
  v6 = v12;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v9,
    (struct _Mtx_internal_imp_t *)(v12 + 8));
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    Tenant = 0;
  }
  else
  {
    Tenant = wil::details::in1diag3::Return_Win32(
               retaddr,
               245LL,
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
