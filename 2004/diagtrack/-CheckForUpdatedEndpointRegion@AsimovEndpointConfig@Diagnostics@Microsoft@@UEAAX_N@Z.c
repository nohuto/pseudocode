/*
 * XREFs of ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x1802687C0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapSz@_W@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapSz@_W@@4@Z @ 0x18000DA14 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapSz@_W@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPro.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180030AC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180047E20 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180047F60 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800CB85C (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ?ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E381C (-ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetM365UrlPrefix@EnterpriseData@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180146348 (-GetM365UrlPrefix@EnterpriseData@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_N@Z @ 0x180268F0C (-SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::CheckForUpdatedEndpointRegion(
        Microsoft::Diagnostics::AsimovEndpointConfig *this,
        char a2)
{
  bool ShouldUploadToOneCollector; // r12
  char v5; // di
  char v6; // r15
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  const wchar_t *v10; // rax
  const wchar_t *v11; // rax
  __int64 v12; // r9
  const wchar_t *v13; // rax
  const wchar_t *v14; // rax
  char v15; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v16[15]; // [rsp+41h] [rbp-BFh] BYREF
  const wchar_t *v17[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v18[16]; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *v19[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD Src[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v21[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v22; // [rsp+D0h] [rbp-30h] BYREF
  const wchar_t *v23; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v24; // [rsp+E8h] [rbp-18h]
  _QWORD v25[4]; // [rsp+F0h] [rbp-10h] BYREF

  ShouldUploadToOneCollector = Microsoft::Diagnostics::LifetimeManager::ShouldUploadToOneCollector((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v18,
    (Microsoft::Diagnostics::AsimovEndpointConfig *)((char *)this + 8));
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)this + 664, &v22);
  std::wstring::wstring((__int64)v21, (__int64)this + 160);
  v5 = *(_QWORD *)(Microsoft::Diagnostics::EnterpriseData::GetCommercialId((__int64)xmmword_1803829E0, (__int64)v19) + 16) != 0LL;
  std::wstring::_Tidy_deallocate((__int64)v19);
  v6 = *((_BYTE *)this + 193);
  Microsoft::Diagnostics::EnterpriseData::GetM365UrlPrefix((__int64)xmmword_1803829E0, (__int64)Src);
  std::wstring::wstring((__int64)v25, (__int64)this + 200);
  if ( v5 != v6 || std::operator!=<wchar_t>((char *)Src, v25) )
  {
    *((_BYTE *)this + 193) = v5;
    std::wstring::operator=((char *)this + 200, (char *)Src);
    *((_BYTE *)this + 192) = 0;
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4256LL) )
    {
      v10 = (const wchar_t *)Src;
      if ( Src[3] >= 8uLL )
        v10 = (const wchar_t *)Src[0];
      v17[0] = v10;
      v11 = (const wchar_t *)v25;
      if ( v25[3] >= 8uLL )
        v11 = (const wchar_t *)v25[0];
      v19[0] = v11;
      v15 = v5;
      v16[0] = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
        v7,
        byte_180332533,
        v8,
        v9,
        (__int64)v16,
        (__int64)&v15,
        v19,
        v17);
    }
  }
  if ( std::operator!=<wchar_t>((char *)&v22, v21) || a2 )
  {
    v13 = (const wchar_t *)&v22;
    if ( v24 >= 8 )
      v13 = (const wchar_t *)v22;
    v19[0] = v13;
    v19[1] = v23;
    v14 = (const wchar_t *)v21;
    if ( v21[3] >= 8uLL )
      v14 = (const wchar_t *)v21[0];
    v17[0] = v14;
    v17[1] = (const wchar_t *)v21[2];
    LOBYTE(v12) = ShouldUploadToOneCollector;
    Microsoft::Diagnostics::AsimovEndpointConfig::SetRegionHelper(this, v17, v19, v12);
  }
  std::wstring::_Tidy_deallocate((__int64)v25);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v21);
  std::wstring::_Tidy_deallocate((__int64)&v22);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v18);
}
