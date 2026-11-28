/*
 * XREFs of ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180233450
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005A340 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800AF084 (-ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B9634 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800C66E0 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?GetM365UrlPrefix@EnterpriseData@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800C6798 (-GetM365UrlPrefix@EnterpriseData@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_N@Z @ 0x180233AD8 (-SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::CheckForUpdatedEndpointRegion(
        Microsoft::Diagnostics::AsimovEndpointConfig *this,
        char a2)
{
  bool ShouldUploadToOneCollector; // r15
  char *v5; // r8
  char *v6; // rcx
  const WCHAR *v7; // rdx
  const WCHAR *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  char *v11; // r8
  char *v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // r9
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  int v18; // eax
  char v19; // [rsp+30h] [rbp-D0h] BYREF
  char v20; // [rsp+31h] [rbp-CFh] BYREF
  __int128 v21; // [rsp+40h] [rbp-C0h] BYREF
  _Mtx_t v22; // [rsp+50h] [rbp-B0h] BYREF
  char v23; // [rsp+58h] [rbp-A8h]
  __int64 v24; // [rsp+60h] [rbp-A0h]
  LPCWSTR v25[3]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v26; // [rsp+80h] [rbp-80h]
  LPCWSTR pwsz[3]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v28; // [rsp+A0h] [rbp-60h]
  _QWORD v29[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v30; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v31; // [rsp+C0h] [rbp-40h]
  _QWORD v32[2]; // [rsp+C8h] [rbp-38h] BYREF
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

  v24 = -2LL;
  ShouldUploadToOneCollector = Microsoft::Diagnostics::LifetimeManager::ShouldUploadToOneCollector((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v22,
    (Microsoft::Diagnostics::AsimovEndpointConfig *)((char *)this + 8));
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)this + 664, (__int64)v32);
  std::wstring::wstring((__int64)v29);
  v20 = *(_QWORD *)(Microsoft::Diagnostics::EnterpriseData::GetCommercialId(
                      (__int64)*(&xmmword_1803863B0 + 1),
                      (__int64)v35)
                  + 16) != 0LL;
  std::wstring::_Tidy_deallocate((__int64)v35);
  v19 = *((_BYTE *)this + 193);
  Microsoft::Diagnostics::EnterpriseData::GetM365UrlPrefix((__int64)*(&xmmword_1803863B0 + 1), (__int64)v25);
  std::wstring::wstring((__int64)pwsz);
  if ( v20 != v19 )
    goto LABEL_7;
  v5 = (char *)pwsz;
  if ( v28 >= 8 )
    v5 = (char *)pwsz[0];
  v6 = (char *)v25;
  if ( v26 >= 8 )
    v6 = (char *)v25[0];
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>(v6, (__int64)v25[2], v5, (__int64)pwsz[2]) )
  {
LABEL_7:
    *((_BYTE *)this + 193) = v20;
    std::wstring::operator=((char *)this + 200, (unsigned __int64 *)v25);
    *((_BYTE *)this + 192) = 0;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10A0uLL) )
    {
      v37 = &v19;
      v38 = 1;
      v39 = 0;
      v40 = &v20;
      v41 = 1;
      v42 = 0;
      v7 = (const WCHAR *)pwsz;
      if ( v28 >= 8 )
        v7 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, v7);
      v8 = (const WCHAR *)v25;
      if ( v26 >= 8 )
        v8 = v25[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v8);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802EAC3C, v9, v10, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  v11 = (char *)v29;
  if ( v31 >= 8 )
    v11 = (char *)v29[0];
  v12 = (char *)v32;
  if ( v34 >= 8 )
    v12 = (char *)v32[0];
  v13 = v30;
  v14 = v33;
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>(v12, v33, v11, v30) || a2 )
  {
    v16 = v32;
    if ( v34 >= 8 )
      v16 = (_QWORD *)v32[0];
    *(_QWORD *)&v21 = v16;
    *((_QWORD *)&v21 + 1) = v14;
    v35[0] = v21;
    v17 = v29;
    if ( v31 >= 8 )
      v17 = (_QWORD *)v29[0];
    *(_QWORD *)&v21 = v17;
    *((_QWORD *)&v21 + 1) = v13;
    LOBYTE(v15) = ShouldUploadToOneCollector;
    Microsoft::Diagnostics::AsimovEndpointConfig::SetRegionHelper(this, &v21, v35, v15);
  }
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  std::wstring::_Tidy_deallocate((__int64)v25);
  std::wstring::_Tidy_deallocate((__int64)v29);
  std::wstring::_Tidy_deallocate((__int64)v32);
  if ( v23 )
  {
    v18 = _Mtx_unlock(v22);
    if ( v18 )
      std::_Throw_C_error(v18);
  }
}
