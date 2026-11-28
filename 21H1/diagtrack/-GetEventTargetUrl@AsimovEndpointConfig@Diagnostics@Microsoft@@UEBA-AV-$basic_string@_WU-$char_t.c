/*
 * XREFs of ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800F0EF0
 * Callers:
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800F0CD0 (-UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x1800190E4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18001F5DC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180059B58 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x18005CF00 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180100450 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_180100450.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1801058D0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$?9_WU?$char_traits@_W@std@@$00@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x18010D644 (--$-9_WU-$char_traits@_W@std@@$00@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?GetDhmRegion@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023D948 (-GetDhmRegion@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_traits@_W@.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::Tenant *__fastcall Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl(
        __int64 a1,
        Microsoft::Diagnostics::Tenant *a2,
        unsigned __int8 a3)
{
  __int64 v3; // rbx
  std::_Mutex_base *v6; // r14
  Microsoft::Diagnostics::Tenant *v8; // rax
  Microsoft::Diagnostics::Tenant *v9; // rcx
  _QWORD *v10; // rax
  Microsoft::Diagnostics::Tenant *v11; // rax
  Microsoft::Diagnostics::Tenant *v12; // rcx
  _QWORD *v13; // rax
  Microsoft::Diagnostics::Tenant *v14[2]; // [rsp+20h] [rbp-69h] BYREF
  __m128i v15; // [rsp+30h] [rbp-59h] BYREF
  __int64 v16; // [rsp+40h] [rbp-49h] BYREF
  char v17; // [rsp+48h] [rbp-41h]
  __int128 v18; // [rsp+50h] [rbp-39h] BYREF
  __m128i si128; // [rsp+60h] [rbp-29h]
  _QWORD v20[4]; // [rsp+70h] [rbp-19h] BYREF
  _QWORD Src[4]; // [rsp+90h] [rbp+7h] BYREF

  v3 = a3;
  v14[0] = a2;
  v6 = (std::_Mutex_base *)(a1 + 8);
  v16 = a1 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v17 = 1;
  if ( *(_QWORD *)(a1 + 152) )
  {
    if ( (_BYTE)v3 )
    {
      if ( (_BYTE)v3 == 1 )
      {
LABEL_6:
        std::wstring::wstring((__int64)a2, *(_QWORD *)(a1 + 152) + 72 * v3);
        std::_Mutex_base::unlock(v6);
        return a2;
      }
    }
    else if ( *(_BYTE *)(a1 + 193) )
    {
      v15 = *(__m128i *)&Microsoft::Diagnostics::AsimovEndpointConfig::k_sandboxRegion;
      v8 = (Microsoft::Diagnostics::Tenant *)(a1 + 160);
      v9 = *(Microsoft::Diagnostics::Tenant **)(a1 + 176);
      if ( *(_QWORD *)(a1 + 184) >= 8uLL )
        v8 = *(Microsoft::Diagnostics::Tenant **)v8;
      v14[0] = v8;
      v14[1] = v9;
      if ( (unsigned __int8)std::operator!=<wchar_t,std::char_traits<wchar_t>,1>(v14, &v15) )
      {
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v18) = 0;
        v15 = *(__m128i *)&Microsoft::Diagnostics::AsimovEndpointConfig::k_m365UploadEventTargetSuffix;
        v10 = std::operator+<wchar_t>(Src, L"https://", (void *)(a1 + 200));
        v11 = (Microsoft::Diagnostics::Tenant *)Microsoft::Diagnostics::operator+(v20, (__int64)v10, &v15);
        v12 = (Microsoft::Diagnostics::Tenant *)*((_QWORD *)v11 + 2);
        if ( *((_QWORD *)v11 + 3) >= 8uLL )
          v11 = *(Microsoft::Diagnostics::Tenant **)v11;
        v14[0] = v11;
        v14[1] = v12;
        v15 = *(__m128i *)v14;
        Microsoft::Diagnostics::Utils::String::AppendPath(&v18);
        std::wstring::_Tidy_deallocate((__int64)v20);
        std::wstring::_Tidy_deallocate((__int64)Src);
        *(_OWORD *)a2 = v18;
        *((__m128i *)a2 + 1) = si128;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v18) = 0;
        goto LABEL_15;
      }
    }
    v14[0] = 0LL;
    v15 = *(__m128i *)&off_1802DE5F0;
    if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant((_QWORD *)xmmword_1803808B0, &v15, v14) < 0
      || !v14[0]
      || !(unsigned __int8)Microsoft::Diagnostics::Tenant::IsEnabled(v14[0]) )
    {
      goto LABEL_6;
    }
    Microsoft::Diagnostics::DevHealthMonTenant::GetDhmRegion(&v18);
    if ( !si128.m128i_i64[0]
      || *(_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
                      a1 + 136,
                      v14,
                      &v18) == *(_QWORD *)(a1 + 136) )
    {
      std::wstring::_Tidy_deallocate((__int64)&v18);
      goto LABEL_6;
    }
    v13 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
                      a1 + 136,
                      v14,
                      &v18);
    std::wstring::wstring((__int64)a2, *v13 + 8 * (v3 + 8 * (v3 + 1)));
LABEL_15:
    std::wstring::_Tidy_deallocate((__int64)&v18);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v16);
    return a2;
  }
  std::wstring::wstring((__int64)a2, (__int64)&unk_18037EBB0);
  std::_Mutex_base::unlock(v6);
  return a2;
}
