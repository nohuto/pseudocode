/*
 * XREFs of ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800E52B0
 * Callers:
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800E5090 (-UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180030AC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18004E874 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180051D80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18008D078 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_18008D078.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?GetDhmRegion@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023C458 (-GetDhmRegion@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?GetEventTargetUrlImpl@AsimovEndpointConfig@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@111_N@Z @ 0x180268A7C (-GetEventTargetUrlImpl@AsimovEndpointConfig@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$ch.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::Tenant *__fastcall Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl(
        _QWORD *a1,
        Microsoft::Diagnostics::Tenant *a2,
        unsigned __int8 a3)
{
  __int64 v3; // rbx
  _QWORD *v6; // rax
  int v7; // r8d
  __int64 v8; // rcx
  __int128 v9; // rax
  _QWORD *v10; // rax
  char *v11; // rax
  _QWORD *v12; // rsi
  __int64 v13; // rax
  Microsoft::Diagnostics::Tenant *v15; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v16; // [rsp+50h] [rbp-B0h]
  __int128 v17; // [rsp+60h] [rbp-A0h]
  __int128 v18; // [rsp+70h] [rbp-90h]
  __int128 v19; // [rsp+80h] [rbp-80h]
  _BYTE v20[16]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v23; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v24; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v25; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v26; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v27; // [rsp+F0h] [rbp-10h] BYREF
  char v28[16]; // [rsp+100h] [rbp+0h] BYREF
  __m128i si128; // [rsp+110h] [rbp+10h]
  _QWORD v30[4]; // [rsp+120h] [rbp+20h] BYREF
  char v31[16]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v32; // [rsp+150h] [rbp+50h]

  v3 = a3;
  v15 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v20, a1 + 1);
  if ( a1[19] )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v28 = 0;
    v15 = 0LL;
    v23 = *(_OWORD *)&off_1802DF6B0;
    if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant((_QWORD *)xmmword_180382A40, &v23, &v15) >= 0
      && v15
      && (unsigned __int8)Microsoft::Diagnostics::Tenant::IsEnabled(v15) )
    {
      Microsoft::Diagnostics::DevHealthMonTenant::GetDhmRegion(v31);
      if ( v32
        && *std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
              (__int64)(a1 + 17),
              &v21,
              v31) != a1[17] )
      {
        v6 = std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
               (__int64)(a1 + 17),
               &v22,
               v31);
        std::wstring::operator=(v28, (char *)(*v6 + 8 * (v3 + 8 * (v3 + 1))));
      }
      std::wstring::_Tidy_deallocate((__int64)v31);
    }
    std::wstring::wstring((__int64)v30, a1[19] + 72 * v3);
    v8 = *((_QWORD *)xmmword_1803829E0 + 90);
    LOBYTE(v8) = v8 != 0;
    *(_QWORD *)&v9 = a1 + 25;
    *((_QWORD *)&v9 + 1) = a1[27];
    if ( a1[28] >= 8uLL )
      *(_QWORD *)&v9 = *(_QWORD *)v9;
    v16 = v9;
    v24 = v9;
    v10 = v30;
    if ( v30[3] >= 8uLL )
      v10 = (_QWORD *)v30[0];
    *(_QWORD *)&v17 = v10;
    *((_QWORD *)&v17 + 1) = v30[2];
    v25 = v17;
    v11 = v28;
    if ( si128.m128i_i64[1] >= 8uLL )
      v11 = *(char **)v28;
    *(_QWORD *)&v18 = v11;
    *((_QWORD *)&v18 + 1) = si128.m128i_i64[0];
    v26 = v18;
    v12 = a1 + 20;
    v13 = v12[2];
    if ( v12[3] >= 8uLL )
      v12 = (_QWORD *)*v12;
    *(_QWORD *)&v19 = v12;
    *((_QWORD *)&v19 + 1) = v13;
    v27 = v19;
    LOBYTE(v7) = v3;
    Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrlImpl(
      v8,
      (_DWORD)a2,
      v7,
      (unsigned int)&v27,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v24,
      v8);
    std::wstring::_Tidy_deallocate((__int64)v30);
    std::wstring::_Tidy_deallocate((__int64)v28);
  }
  else
  {
    std::wstring::wstring((__int64)a2, (__int64)&unk_180380CB0);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v20);
  return a2;
}
