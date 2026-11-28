/*
 * XREFs of ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x18022E8A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180039328 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x1800425DC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18004DA84 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004DA84.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005570C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800B40A8 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180175204 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_180175204.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801DDE2C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetDhmRegion@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801DFA2C (-GetDhmRegion@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_traits@_W@.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::Tenant *__fastcall Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl(
        __int64 a1,
        Microsoft::Diagnostics::Tenant *a2,
        char a3)
{
  int v6; // eax
  char *v7; // rcx
  void **v8; // rax
  __int64 v9; // rax
  Microsoft::Diagnostics::Tenant *v10; // rcx
  Microsoft::Diagnostics::Tenant *v11; // rax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  Microsoft::Diagnostics::Tenant *v16[2]; // [rsp+28h] [rbp-69h] BYREF
  _Mtx_t v17; // [rsp+38h] [rbp-59h] BYREF
  char v18; // [rsp+40h] [rbp-51h]
  __int64 v19; // [rsp+48h] [rbp-49h]
  __int128 v20; // [rsp+58h] [rbp-39h] BYREF
  __m128i si128; // [rsp+68h] [rbp-29h]
  _BYTE v22[32]; // [rsp+78h] [rbp-19h] BYREF
  void *Src[4]; // [rsp+98h] [rbp+7h] BYREF

  v19 = -2LL;
  v16[0] = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v17,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  if ( !*(_QWORD *)(a1 + 152) )
  {
    std::wstring::wstring((__int64)a2);
    if ( v18 )
    {
      v6 = _Mtx_unlock(v17);
      if ( v6 )
        std::_Throw_C_error(v6);
    }
    return a2;
  }
  if ( a3 )
  {
    if ( a3 == 1 )
      goto LABEL_28;
  }
  else if ( *(_BYTE *)(a1 + 193) )
  {
    v7 = (char *)(a1 + 160);
    if ( *(_QWORD *)(a1 + 184) >= 8uLL )
      v7 = *(char **)(a1 + 160);
    if ( !std::_Traits_equal<std::char_traits<wchar_t>>(
            v7,
            *(_QWORD *)(a1 + 176),
            (char *)Microsoft::Diagnostics::AsimovEndpointConfig::k_sandboxRegion,
            7LL) )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v20) = 0;
      *(_OWORD *)v16 = *(_OWORD *)&Microsoft::Diagnostics::AsimovEndpointConfig::k_m365UploadEventTargetSuffix;
      v8 = std::operator+<wchar_t>(Src, L"https://", (_QWORD *)(a1 + 200));
      v9 = Microsoft::Diagnostics::operator+((__int64)v22, (__int64)v8, (const void **)v16);
      v10 = (Microsoft::Diagnostics::Tenant *)v9;
      if ( *(_QWORD *)(v9 + 24) >= 8uLL )
        v10 = *(Microsoft::Diagnostics::Tenant **)v9;
      v11 = *(Microsoft::Diagnostics::Tenant **)(v9 + 16);
      v16[0] = v10;
      v16[1] = v11;
      Microsoft::Diagnostics::Utils::String::AppendPath(&v20, (__int64)v16);
      std::wstring::_Tidy_deallocate((__int64)v22);
      std::wstring::_Tidy_deallocate((__int64)Src);
      *(_OWORD *)a2 = v20;
      *((__m128i *)a2 + 1) = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v20) = 0;
      std::wstring::_Tidy_deallocate((__int64)&v20);
      if ( v18 )
      {
        v12 = _Mtx_unlock(v17);
        if ( v12 )
          std::_Throw_C_error(v12);
      }
      return a2;
    }
  }
  v16[0] = 0LL;
  v20 = *(_OWORD *)&off_18029F820;
  if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(
              (__int64 *)*(&xmmword_180381300 + 1),
              (const void **)&v20,
              v16) >= 0
    && v16[0]
    && Microsoft::Diagnostics::Tenant::IsEnabled(v16[0]) )
  {
    Microsoft::Diagnostics::DevHealthMonTenant::GetDhmRegion(&v20);
    if ( si128.m128i_i64[0]
      && *std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
            (__int64 *)(a1 + 136),
            (__int64 *)v16,
            (__int64)&v20) != *(_QWORD *)(a1 + 136) )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
        (__int64 *)(a1 + 136),
        (__int64 *)v16,
        (__int64)&v20);
      std::wstring::wstring((__int64)a2);
      std::wstring::_Tidy_deallocate((__int64)&v20);
      if ( v18 )
      {
        v13 = _Mtx_unlock(v17);
        if ( v13 )
          std::_Throw_C_error(v13);
      }
      return a2;
    }
    std::wstring::_Tidy_deallocate((__int64)&v20);
  }
LABEL_28:
  std::wstring::wstring((__int64)a2);
  if ( v18 )
  {
    v14 = _Mtx_unlock(v17);
    if ( v14 )
      std::_Throw_C_error(v14);
  }
  return a2;
}
