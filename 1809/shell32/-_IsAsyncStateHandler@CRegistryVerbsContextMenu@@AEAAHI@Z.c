/*
 * XREFs of ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18003505C
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180033D40 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180060548 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x1800B305C (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsAsyncStateHandler(HDSA *this, unsigned int a2)
{
  unsigned int v2; // edi
  struct _DSA *v5; // rcx
  HKEY v6; // rbx
  int ValueW; // eax
  bool v8; // sf
  struct _DSA *v9; // rcx
  HKEY v10; // rbx
  int v11; // eax
  bool v12; // sf
  LPDWORD pcbData; // [rsp+30h] [rbp-59h]
  DWORD v15; // [rsp+40h] [rbp-49h] BYREF
  __int16 v16; // [rsp+44h] [rbp-45h]
  int v17; // [rsp+48h] [rbp-41h] BYREF
  __int16 v18; // [rsp+4Ch] [rbp-3Dh]
  CLSID pclsid; // [rsp+50h] [rbp-39h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-29h] BYREF

  v2 = 0;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState();
  v15 = 4;
  v17 = 4;
  LOBYTE(v16) = 3;
  v18 = v16;
  wil::details::ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data,
    5643234LL,
    &v17,
    1LL,
    3,
    1LL,
    pcbData);
  if ( !*((_QWORD *)g_pfn_DSA_GetItemPtr(this[16], a2) + 1) )
    return 1;
  v5 = this[16];
  pclsid = GUID_NULL;
  if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(v5, a2) + 1) )
  {
    v6 = (HKEY)*((_QWORD *)g_pfn_DSA_GetItemPtr(this[16], a2) + 1);
    memset_0(sz, 0, 0x4EuLL);
    v15 = 78;
    ValueW = RegGetValueW(v6, 0LL, L"CommandStateHandler", 2u, 0LL, sz, &v15);
    v8 = ValueW < 0;
    if ( ValueW )
    {
      sz[0] = 0;
      if ( ValueW > 0 )
      {
        ValueW = (unsigned __int16)ValueW | 0x80070000;
        v8 = ValueW < 0;
      }
    }
    if ( !v8 )
    {
      if ( CLSIDFromString(sz, &pclsid) < 0 )
        goto LABEL_10;
      ValueW = 0;
    }
    if ( ValueW >= 0 )
      goto LABEL_22;
  }
LABEL_10:
  v9 = this[16];
  pclsid = GUID_NULL;
  if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(v9, a2) + 1) )
  {
    v10 = (HKEY)*((_QWORD *)g_pfn_DSA_GetItemPtr(this[16], a2) + 1);
    memset_0(sz, 0, 0x4EuLL);
    v15 = 78;
    v11 = RegGetValueW(v10, 0LL, L"ExplorerCommandHandler", 2u, 0LL, sz, &v15);
    v12 = v11 < 0;
    if ( v11 )
    {
      sz[0] = 0;
      if ( v11 > 0 )
      {
        v11 = (unsigned __int16)v11 | 0x80070000;
        v12 = v11 < 0;
      }
    }
    if ( !v12 )
    {
      if ( CLSIDFromString(sz, &pclsid) < 0 )
        return v2;
      v11 = 0;
    }
    if ( v11 >= 0 )
LABEL_22:
      LOBYTE(v2) = CRegistryVerbsContextMenu::_IsValuePresent(
                     (CRegistryVerbsContextMenu *)this,
                     a2,
                     L"CommandStateSync") == 0;
  }
  return v2;
}
