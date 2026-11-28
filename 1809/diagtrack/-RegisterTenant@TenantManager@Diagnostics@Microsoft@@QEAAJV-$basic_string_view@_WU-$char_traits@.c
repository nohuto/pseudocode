/*
 * XREFs of ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1801D4E8C
 * Callers:
 *     _lambda_8772d45d7143f0a543e377fb36855f74_::operator() @ 0x18001FB10 (_lambda_8772d45d7143f0a543e377fb36855f74_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18004E090 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801D4C00 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D5B08 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?AddSubtenant@AriaTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D7560 (-AddSubtenant@AriaTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_W@s.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::TenantManager::RegisterTenant(
        __int64 *a1,
        __int128 *a2,
        unsigned int a3,
        unsigned int a4)
{
  bool v8; // di
  bool v9; // al
  int Tenant; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  Microsoft::Diagnostics::Tenant *v14; // rbx
  int v15; // eax
  int v16; // eax
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  int v19; // eax
  int v20; // eax
  _Mtx_t v21; // [rsp+28h] [rbp-50h] BYREF
  char v22; // [rsp+30h] [rbp-48h]
  __int128 v23; // [rsp+40h] [rbp-38h] BYREF
  __int128 v24; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  Microsoft::Diagnostics::Tenant *v26; // [rsp+88h] [rbp+10h] BYREF

  v26 = 0LL;
  v8 = 0;
  v23 = *(_OWORD *)&off_180271780;
  v24 = *a2;
  v9 = Microsoft::Diagnostics::Utils::String::IStartsWith(&v24, &v23);
  try
  {
    if ( v9 )
    {
      v24 = *(_OWORD *)&off_180271780;
      Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(a1, (const void **)&v24, &v26);
      v11 = Tenant;
      if ( Tenant < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
          (const char *)(unsigned int)Tenant);
        return v11;
      }
      v14 = v26;
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v23,
        (Microsoft::Diagnostics::Tenant *)((char *)v26 + 8));
      v24 = *a2;
      v8 = (unsigned __int8)Microsoft::Diagnostics::AriaTenant::AddSubtenant(v14, &v24) != 0;
      if ( BYTE8(v23) )
      {
        v15 = _Mtx_unlock((_Mtx_t)v23);
        if ( v15 )
          std::_Throw_C_error(v15);
      }
    }
    else
    {
      v24 = *a2;
      v16 = Microsoft::Diagnostics::TenantManager::GetTenant(a1, (const void **)&v24, &v26);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
          (const char *)(unsigned int)v16);
        return v17;
      }
      v14 = v26;
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v21,
      (Microsoft::Diagnostics::Tenant *)((char *)v14 + 8));
    if ( Microsoft::Diagnostics::Tenant::IsEnabled(v14) )
    {
      if ( !v8 )
      {
        v18 = wil::details::in1diag3::Return_Win32(
                retaddr,
                202LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
                (const char *)0x4DA);
        if ( v22 )
        {
          v19 = _Mtx_unlock(v21);
          if ( v19 )
            std::_Throw_C_error(v19);
        }
        return v18;
      }
    }
    else
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::Tenant *, _QWORD, _QWORD))(*(_QWORD *)v14 + 8LL))(v14, a3, a4);
    }
    if ( v22 )
    {
      v20 = _Mtx_unlock(v21);
      if ( v20 )
        std::_Throw_C_error(v20);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v26) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xD2,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
                     v12);
    return (unsigned int)v26;
  }
  return result;
}
