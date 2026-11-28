/*
 * XREFs of ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180219380
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180019A68 (-ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800C59C8 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D1C10 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?GetM365UrlPrefix@EnterpriseData@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D1CC8 (-GetM365UrlPrefix@EnterpriseData@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_N@Z @ 0x180219928 (-SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::CheckForUpdatedEndpointRegion(
        Microsoft::Diagnostics::AsimovEndpointConfig *this,
        char a2)
{
  bool ShouldUploadToOneCollector; // r14
  char v5; // r11
  unsigned __int16 *v6; // r8
  LPCWSTR *v7; // rcx
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rdx
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  unsigned __int16 *v12; // r8
  __int128 *v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // r9
  __int64 v16; // r11
  __int128 *v17; // rax
  _QWORD *v18; // rax
  int v19; // eax
  char v20; // [rsp+30h] [rbp-D0h] BYREF
  char v21; // [rsp+31h] [rbp-CFh] BYREF
  __int128 v22; // [rsp+40h] [rbp-C0h] BYREF
  _Mtx_t v23; // [rsp+50h] [rbp-B0h] BYREF
  char v24; // [rsp+58h] [rbp-A8h]
  __int64 v25; // [rsp+60h] [rbp-A0h]
  LPCWSTR v26[3]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v27; // [rsp+80h] [rbp-80h]
  LPCWSTR pwsz[3]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v29; // [rsp+A0h] [rbp-60h]
  _QWORD v30[3]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v31; // [rsp+C0h] [rbp-40h]
  __int128 v32; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v33; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v34; // [rsp+E0h] [rbp-20h]
  _OWORD v35[2]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE pData[32]; // [rsp+110h] [rbp+10h] BYREF
  char *v37; // [rsp+130h] [rbp+30h]
  int v38; // [rsp+138h] [rbp+38h]
  int v39; // [rsp+13Ch] [rbp+3Ch]
  char *v40; // [rsp+140h] [rbp+40h]
  int v41; // [rsp+148h] [rbp+48h]
  int v42; // [rsp+14Ch] [rbp+4Ch]
  _BYTE v43[16]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v44[16]; // [rsp+160h] [rbp+60h] BYREF

  v25 = -2LL;
  ShouldUploadToOneCollector = Microsoft::Diagnostics::LifetimeManager::ShouldUploadToOneCollector((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v23,
    (Microsoft::Diagnostics::AsimovEndpointConfig *)((char *)this + 8));
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)this + 664, &v32);
  std::wstring::wstring((__int64)v30);
  v21 = *(_QWORD *)(Microsoft::Diagnostics::EnterpriseData::GetCommercialId(
                      (__int64)*(&xmmword_180344FB0 + 1),
                      (__int64)v35)
                  + 16) != 0LL;
  std::wstring::_Tidy_deallocate((__int64)v35);
  v20 = *((_BYTE *)this + 193);
  Microsoft::Diagnostics::EnterpriseData::GetM365UrlPrefix((__int64)*(&xmmword_180344FB0 + 1), (__int64)v26);
  std::wstring::wstring((__int64)pwsz);
  v5 = v21;
  if ( v21 != v20 )
    goto LABEL_7;
  v6 = (unsigned __int16 *)pwsz;
  if ( v29 >= 8 )
    v6 = (unsigned __int16 *)pwsz[0];
  v7 = v26;
  if ( v27 >= 8 )
    v7 = (LPCWSTR *)v26[0];
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v7, (__int64)v26[2], v6, (__int64)pwsz[2]) )
  {
LABEL_7:
    *((_BYTE *)this + 193) = v5;
    std::wstring::operator=((char *)this + 200, (unsigned __int64 *)v26);
    *((_BYTE *)this + 192) = 0;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10A0uLL) )
    {
      v37 = &v20;
      v38 = 1;
      v39 = 0;
      v40 = &v21;
      v41 = 1;
      v42 = 0;
      v8 = (const WCHAR *)pwsz;
      if ( v29 >= 8 )
        v8 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, v8);
      v9 = (const WCHAR *)v26;
      if ( v27 >= 8 )
        v9 = v26[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v9);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BBE65, v10, v11, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  v12 = (unsigned __int16 *)v30;
  if ( v31 >= 8 )
    v12 = (unsigned __int16 *)v30[0];
  v13 = &v32;
  if ( v34 >= 8 )
    v13 = (__int128 *)v32;
  v14 = v33;
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v13, v33, v12, v30[2]) || a2 )
  {
    v17 = &v32;
    if ( v34 >= 8 )
      v17 = (__int128 *)v32;
    *(_QWORD *)&v22 = v17;
    *((_QWORD *)&v22 + 1) = v14;
    v35[0] = v22;
    v18 = v30;
    if ( v31 >= 8 )
      v18 = (_QWORD *)v30[0];
    *(_QWORD *)&v22 = v18;
    *((_QWORD *)&v22 + 1) = v16;
    LOBYTE(v15) = ShouldUploadToOneCollector;
    Microsoft::Diagnostics::AsimovEndpointConfig::SetRegionHelper(this, &v22, v35, v15);
  }
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  std::wstring::_Tidy_deallocate((__int64)v26);
  std::wstring::_Tidy_deallocate((__int64)v30);
  std::wstring::_Tidy_deallocate((__int64)&v32);
  if ( v24 )
  {
    v19 = _Mtx_unlock(v23);
    if ( v19 )
      std::_Throw_C_error(v19);
  }
}
