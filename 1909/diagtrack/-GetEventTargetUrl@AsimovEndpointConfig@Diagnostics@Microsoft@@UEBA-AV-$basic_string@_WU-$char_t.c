/*
 * XREFs of ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x180233760
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001A28C (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetEventTargetUrlImpl@AsimovEndpointConfig@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@111_N@Z @ 0x18002AFA0 (-GetEventTargetUrlImpl@AsimovEndpointConfig@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$ch.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180041EE0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800436A8 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005A340 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180174E04 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_180174E04.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801DDC4C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetDhmRegion@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801DF84C (-GetDhmRegion@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_traits@_W@.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::Tenant *__fastcall Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl(
        __int64 a1,
        Microsoft::Diagnostics::Tenant *a2,
        unsigned __int8 a3)
{
  __int64 *v6; // rax
  char IsProcessorMode; // al
  __int64 v8; // rcx
  Microsoft::Diagnostics::Tenant *v10[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v11; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v12[16]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+78h] [rbp-90h]
  __int128 v14; // [rsp+88h] [rbp-80h] BYREF
  __m128i v15; // [rsp+98h] [rbp-70h] BYREF
  __int64 v16; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v17; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v18; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v19[4]; // [rsp+D8h] [rbp-30h] BYREF
  char v20[16]; // [rsp+F8h] [rbp-10h] BYREF
  __m128i si128; // [rsp+108h] [rbp+0h]
  _QWORD v22[4]; // [rsp+118h] [rbp+10h] BYREF

  v13 = -2LL;
  v10[0] = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v12,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  if ( *(_QWORD *)(a1 + 152) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v20 = 0;
    v10[0] = 0LL;
    v11 = *(_OWORD *)&off_180299EA0;
    if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(
                (__int64 *)*(&xmmword_180386410 + 1),
                (const void **)&v11,
                v10) >= 0
      && v10[0]
      && Microsoft::Diagnostics::Tenant::IsEnabled(v10[0]) )
    {
      Microsoft::Diagnostics::DevHealthMonTenant::GetDhmRegion(v19);
      if ( v19[2]
        && *std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
              (__int64 *)(a1 + 136),
              (__int64 *)v10,
              (__int64)v19) != *(_QWORD *)(a1 + 136) )
      {
        v6 = std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
               (__int64 *)(a1 + 136),
               (__int64 *)v10,
               (__int64)v19);
        std::wstring::operator=(v20, (unsigned __int64 *)(*v6 + 8 * (a3 + 8 * (a3 + 1LL))));
      }
      std::wstring::~wstring((__int64)v19);
    }
    std::wstring::wstring((__int64)v22);
    v11 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 200), &v16);
    *(_OWORD *)v10 = *(_OWORD *)std::wstring::operator std::wstring_view(v22, &v17);
    v14 = *(_OWORD *)std::wstring::operator std::wstring_view(v20, &v18);
    v15 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 160), v19);
    IsProcessorMode = Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(*(&xmmword_1803863B0 + 1));
    Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrlImpl(
      v8,
      a2,
      a3,
      &v15,
      (__int64)&v14,
      (__int64)v10,
      &v11,
      IsProcessorMode);
    std::wstring::~wstring((__int64)v22);
    std::wstring::~wstring((__int64)v20);
  }
  else
  {
    std::wstring::wstring((__int64)a2);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
  return a2;
}
