/*
 * XREFs of ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAX_NAEA_N@Z @ 0x18005F5AC
 * Callers:
 *     ?GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@23@VStorageBufferType@23@@Z @ 0x180063AB8 (-GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@2.c)
 *     ?ForceRegionRefresh@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E6F74 (-ForceRegionRefresh@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     _TlgKeywordOn @ 0x180006174 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180010138 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?empty@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NXZ @ 0x18002D3B8 (-empty@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?IsCommonSchemaVersion3_0@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005F790 (-IsCommonSchemaVersion3_0@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N@Z @ 0x18005F79C (-SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$char_tr.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A6E00 (-Get@-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::CheckForUpdatedEndpointRegion(
        Microsoft::Diagnostics::AsimovEndpointConfig *this,
        char a2,
        bool *a3)
{
  bool IsCommonSchemaVersion3_0; // r14
  _BYTE *v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 CommercialId; // rax
  const struct _TlgProvider_t *v11; // rcx
  const GUID *v12; // r8
  const GUID *v13; // r9
  unsigned __int16 *v14; // r8
  unsigned __int64 *v15; // rcx
  __int64 v16; // r9
  int v17; // eax
  char v18; // [rsp+38h] [rbp-69h] BYREF
  char v19; // [rsp+39h] [rbp-68h] BYREF
  _Mtx_t v20; // [rsp+40h] [rbp-61h] BYREF
  char v21; // [rsp+48h] [rbp-59h]
  __int64 v22; // [rsp+50h] [rbp-51h]
  unsigned __int64 v23[4]; // [rsp+58h] [rbp-49h] BYREF
  unsigned __int64 v24[4]; // [rsp+78h] [rbp-29h] BYREF
  unsigned __int64 pData[5]; // [rsp+98h] [rbp-9h] BYREF
  int v26; // [rsp+C0h] [rbp+1Fh]
  int v27; // [rsp+C4h] [rbp+23h]
  char *v28; // [rsp+C8h] [rbp+27h]
  int v29; // [rsp+D0h] [rbp+2Fh]
  int v30; // [rsp+D4h] [rbp+33h]

  v22 = -2LL;
  IsCommonSchemaVersion3_0 = Microsoft::Diagnostics::LifetimeManager::IsCommonSchemaVersion3_0((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  *v7 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v20, this);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((char *)this + 1448, v24, v8);
  std::wstring::wstring((__int64)v23, (__int64)this + 344);
  CommercialId = Microsoft::Diagnostics::EnterpriseData::GetCommercialId((__int64)this + 384, (__int64)pData, v9);
  v18 = !std::wstring::empty(CommercialId);
  std::wstring::~wstring(pData);
  v19 = *((_BYTE *)this + 1008);
  if ( v18 != v19 )
  {
    *((_BYTE *)this + 1008) = v18;
    *((_BYTE *)this + 376) = 0;
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10A0uLL) )
      {
        pData[4] = (unsigned __int64)&v19;
        v26 = 1;
        v27 = 0;
        v28 = &v18;
        v29 = 1;
        v30 = 0;
        TlgWrite(v11, &unk_18022B03E, v12, v13, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  v14 = (unsigned __int16 *)v23;
  if ( v23[3] >= 8 )
    v14 = (unsigned __int16 *)v23[0];
  v15 = v24;
  if ( v24[3] >= 8 )
    v15 = (unsigned __int64 *)v24[0];
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v15, v24[2], v14, v23[2]) || a2 )
  {
    *a3 = 1;
    LOBYTE(v16) = IsCommonSchemaVersion3_0;
    Microsoft::Diagnostics::AsimovEndpointConfig::SetRegionHelper(this, v23, v24, v16);
  }
  std::wstring::~wstring(v23);
  std::wstring::~wstring(v24);
  if ( v21 )
  {
    v17 = _Mtx_unlock(v20);
    if ( v17 )
      std::_Throw_C_error(v17);
  }
}
