/*
 * XREFs of ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1800B2A38
 * Callers:
 *     _lambda_107284fc3e939fda2ae8f174224edbf1_::operator() @ 0x1801428C0 (_lambda_107284fc3e939fda2ae8f174224edbf1_--operator().c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180051D80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?AddSubtenant@AriaTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B2C58 (-AddSubtenant@AriaTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800DB300 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::TenantManager::RegisterTenant(
        _QWORD *a1,
        __m128i *a2,
        unsigned int a3,
        unsigned int a4)
{
  bool v8; // di
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  __int64 v15; // rbx
  std::_Mutex_base *v16; // r14
  int Tenant; // eax
  unsigned int v18; // ebx
  std::_Mutex_base *v19; // r14
  unsigned int v20; // ebx
  __m128i v21; // [rsp+20h] [rbp-48h] BYREF
  __m128i v22; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v24; // [rsp+78h] [rbp+10h] BYREF

  try
  {
    v24 = 0LL;
    v8 = 0;
    v21 = *a2;
    if ( _mm_srli_si128(v21, 8).m128i_u64[0] < 6
      || ((v22 = *(__m128i *)&off_1802CD8F8, (v9 = _o__wcsnicmp(v21.m128i_i64[0], L"P-ARIA", 6LL)) != 0)
        ? (v10 = v9)
        : (v10 = 6 - v22.m128i_i32[2]),
          v10) )
    {
      v22 = *a2;
      Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(a1, &v22, &v24);
      v18 = Tenant;
      if ( Tenant < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC2,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
          (const char *)(unsigned int)Tenant,
          v21.m128i_i32[0]);
        return v18;
      }
      v15 = v24;
    }
    else
    {
      v22 = *(__m128i *)&off_1802CD8F8;
      v11 = Microsoft::Diagnostics::TenantManager::GetTenant(a1, &v22, &v24);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB3,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
          (const char *)(unsigned int)v11,
          v21.m128i_i32[0]);
        return v12;
      }
      v15 = v24;
      v16 = (std::_Mutex_base *)(v24 + 8);
      v21.m128i_i64[0] = v24 + 8;
      std::_Mutex_base::lock((std::_Mutex_base *)(v24 + 8));
      v21.m128i_i8[8] = 1;
      v22 = *a2;
      v8 = (unsigned __int8)Microsoft::Diagnostics::AriaTenant::AddSubtenant(v15, &v22) != 0;
      std::_Mutex_base::unlock(v16);
    }
    v19 = (std::_Mutex_base *)(v15 + 8);
    v21.m128i_i64[0] = v15 + 8;
    std::_Mutex_base::lock((std::_Mutex_base *)(v15 + 8));
    v21.m128i_i8[8] = 1;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v15 + 40LL))(v15) )
    {
      if ( !v8 )
      {
        v20 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xCE,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
                (const char *)0x4DA,
                v21.m128i_u32[0]);
        std::_Mutex_base::unlock(v19);
        return v20;
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 8LL))(v15, a3, a4);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v21);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v24) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xD6,
                     (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
                     v13);
    return (unsigned int)v24;
  }
  return result;
}
