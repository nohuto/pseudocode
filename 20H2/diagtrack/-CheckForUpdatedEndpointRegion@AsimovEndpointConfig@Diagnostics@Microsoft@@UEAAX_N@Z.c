/*
 * XREFs of ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180269D60
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800041CC (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180043B90 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180043CD0 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800E1F5C (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18010F290 (-ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_N@Z @ 0x18026A2DC (-SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::CheckForUpdatedEndpointRegion(
        Microsoft::Diagnostics::AsimovEndpointConfig *this,
        char a2)
{
  bool ShouldUploadToOneCollector; // r14
  char v5; // di
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r9
  __int128 *v10; // rax
  char *v11; // rax
  char v12; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v13[15]; // [rsp+31h] [rbp-58h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v15[16]; // [rsp+50h] [rbp-39h] BYREF
  char *v16[4]; // [rsp+60h] [rbp-29h] BYREF
  char *v17[4]; // [rsp+80h] [rbp-9h] BYREF
  __int128 v18; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v19; // [rsp+B0h] [rbp+27h]
  unsigned __int64 v20; // [rsp+B8h] [rbp+2Fh]

  ShouldUploadToOneCollector = Microsoft::Diagnostics::LifetimeManager::ShouldUploadToOneCollector((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v15,
    (Microsoft::Diagnostics::AsimovEndpointConfig *)((char *)this + 8));
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)this + 632, &v18);
  std::wstring::wstring((__int64)v17, (__int64)this + 160);
  v5 = *(_QWORD *)(Microsoft::Diagnostics::EnterpriseData::GetCommercialId((__int64)xmmword_180385A30, (__int64)v16) + 16) != 0LL;
  std::wstring::_Tidy_deallocate(v16);
  if ( v5 != *((_BYTE *)this + 193) )
  {
    *((_BYTE *)this + 193) = v5;
    *((_BYTE *)this + 192) = 0;
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4256LL) )
    {
      v12 = v5;
      v13[0] = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v6,
        byte_180334F21,
        v7,
        v8,
        (__int64)v13,
        (__int64)&v12);
    }
  }
  if ( std::operator!=<wchar_t>((char *)&v18, v17) || a2 )
  {
    v10 = &v18;
    if ( v20 >= 8 )
      v10 = (__int128 *)v18;
    v14[0] = v10;
    v14[1] = v19;
    v11 = (char *)v17;
    if ( v17[3] >= (char *)8 )
      v11 = v17[0];
    v16[0] = v11;
    v16[1] = v17[2];
    LOBYTE(v9) = ShouldUploadToOneCollector;
    Microsoft::Diagnostics::AsimovEndpointConfig::SetRegionHelper(this, v16, v14, v9);
  }
  std::wstring::_Tidy_deallocate(v17);
  std::wstring::_Tidy_deallocate((char **)&v18);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v15);
}
