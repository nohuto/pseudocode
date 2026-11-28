/*
 * XREFs of ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18003E8A8
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18003D340 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x18003DB9C (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA-AW4ACTIVATION_MODEL@@I@Z.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x18003DCCC (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18003DDC4 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18003DED0 (-_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x18003E06C (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 * Callees:
 *     ?wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x18003F390 (-wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z.c)
 *     ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x18003F690 (-wil_details_MapReportingKind@@YA-AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18003F710 (-RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_detai.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x18003F7F0 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x180054AF8 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18009CA58 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

LSTATUS __fastcall CRegistryVerbArray::GetValue(
        HDSA *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int *pdwType,
        void *pvData,
        unsigned int *pcbData)
{
  const WCHAR *v7; // rdi
  unsigned __int64 v10; // rbx
  struct wil_details_RecordUsageResult *v11; // r9
  const enum wil_ReportingKind *v12; // r10
  __int64 v13; // r11
  int v14; // eax
  signed __int32 v15; // edi
  int v16; // eax
  HKEY *ItemPtr; // rax
  LSTATUS result; // eax
  int v19; // ecx
  int v20; // ecx
  int (*v21)(union wil_details_FeaturePropertyCache *, void *); // rdx
  int v22; // eax
  _QWORD *v23; // rax
  enum wil_VariantReportingKind *v24; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v25; // [rsp+40h] [rbp-C0h]
  __int16 v26; // [rsp+54h] [rbp-ACh]
  __int128 v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h]
  LPCWSTR pszValue; // [rsp+70h] [rbp-90h]
  LPCWSTR pszSubKey; // [rsp+78h] [rbp-88h]
  __int128 *v31; // [rsp+80h] [rbp-80h] BYREF
  signed __int32 v32; // [rsp+88h] [rbp-78h]
  int v33; // [rsp+8Ch] [rbp-74h]
  __int128 *v34; // [rsp+90h] [rbp-70h] BYREF
  int v35; // [rsp+98h] [rbp-68h]
  int v36; // [rsp+9Ch] [rbp-64h]
  __int128 *v37; // [rsp+A0h] [rbp-60h] BYREF
  int v38; // [rsp+A8h] [rbp-58h]
  __int64 v39; // [rsp+B0h] [rbp-50h]
  signed __int32 v40; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v41; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v42; // [rsp+C8h] [rbp-38h] BYREF
  __int16 v43; // [rsp+CCh] [rbp-34h]
  _QWORD v44[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v45; // [rsp+E0h] [rbp-20h]
  int v46; // [rsp+E4h] [rbp-1Ch]
  __int128 v47; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v48; // [rsp+F8h] [rbp-8h]

  v7 = a4;
  pszValue = a4;
  pszSubKey = a3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState();
  v42 = 4;
  LOBYTE(v26) = 3;
  v43 = v26;
  LODWORD(v41) = 3;
  v10 = (int)wil_details_MapReportingKind(3LL, 1LL);
  v14 = 0;
  v27 = 0uLL;
  v28 = 0LL;
  if ( (v10 & 0x80000000) == 0LL )
  {
    if ( (int)v10 <= (int)v13 )
      goto LABEL_45;
    if ( (int)v10 <= 3 )
      goto LABEL_6;
    if ( (int)v10 <= 5 )
    {
LABEL_45:
      v38 = v10;
      v39 = v13;
      v37 = &v27;
      v21 = (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyCacheUsageCallback;
      LOBYTE(v14) = (v10 & 0xFFFFFFFB) == 0;
      if ( !v14 )
        v21 = (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyCacheOpportunityCallback;
      v22 = wil_details_ModifyFeatureData(
              (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data,
              v21,
              &v37);
      v12 = 0LL;
      LODWORD(v28) = v22 == 0;
      goto LABEL_12;
    }
    if ( (int)v10 <= 7 )
    {
LABEL_6:
      v40 = (int)v12;
      if ( (_DWORD)v10 == 2 )
      {
        v40 = 0x10000;
      }
      else
      {
        v19 = v10 - 2 - v13;
        if ( v19 )
        {
          v20 = v19 - 3;
          if ( v20 )
          {
            if ( v20 == (_DWORD)v13 )
              v40 = 0x80000;
          }
          else
          {
            v40 = 0x20000;
          }
        }
        else
        {
          v40 = 0x40000;
        }
      }
      v31 = &v27;
      v32 = v40;
      v33 = (int)v12;
      do
      {
        v40 = `wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data;
        v15 = `wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data;
        v16 = wil_details_SetPropertyFlagCallback((union wil_details_FeaturePropertyCache *)&v40, &v31);
        v12 = 0LL;
        if ( !v16 )
        {
          LODWORD(v28) = 1;
          goto LABEL_11;
        }
      }
      while ( v15 != _InterlockedCompareExchange(
                       (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data,
                       v40,
                       v15) );
      LODWORD(v28) = 0;
LABEL_11:
      v7 = pszValue;
      goto LABEL_12;
    }
  }
  if ( (unsigned int)(v10 - 320) <= 0x3F && (_DWORD)v10 - 320 == (((unsigned int)v11 >> 7) & 0x3F) )
  {
    if ( ((unsigned __int8)v11 & 0x40) != 0 )
    {
      LODWORD(v28) = v13;
      goto LABEL_12;
    }
    v40 = 64;
    v34 = &v27;
    v35 = 64;
    v36 = v13;
    wil_details_ModifyFeatureData(
      (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data,
      (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyFlagCallback,
      &v34);
    v12 = 0LL;
    LODWORD(v13) = 1;
  }
  *(_QWORD *)((char *)&v27 + 4) = __PAIR64__(v10, v13);
  HIDWORD(v27) = (_DWORD)v12;
LABEL_12:
  v48 = v28;
  v47 = v27;
  if ( g_wil_details_recordFeatureUsage )
  {
    if ( (char *)g_wil_details_recordFeatureUsage == (char *)wil::details::RecordFeatureUsageCallback )
      wil::details::RecordFeatureUsageCallback(
        (wil::details *)0x561BE2,
        (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data,
        (union wil_details_FeaturePropertyCache *)&v47,
        v11);
    else
      g_wil_details_recordFeatureUsage(
        0x561BE2u,
        (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data,
        (struct wil_details_RecordUsageResult *)&v47);
    if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0x20 )
    {
      v45 = 0;
      v46 = (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data >> 2) & 1;
      v44[0] = 0LL;
      v44[1] = (unsigned int)v10;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD *))g_wil_details_recordFeatureUsage)(5643234LL, 0LL, v44);
    }
    v12 = 0LL;
  }
  if ( (_DWORD)v48 == (_DWORD)v12 && g_wil_details_pfnFeatureLoggingHook )
  {
    if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
    {
      LOBYTE(v24) = (_BYTE)v12;
      wil::details::FeatureLoggingHook(
        (wil::details *)0x561BE2,
        (unsigned int)&v42,
        0LL,
        (const struct FEATURE_ERROR *)1,
        (__int64)&v41,
        v12,
        v24,
        1,
        v25);
    }
    else
    {
      g_wil_details_pfnFeatureLoggingHook(
        0x561BE2u,
        (const struct FEATURE_LOGGED_TRAITS *)&v42,
        0LL,
        1,
        (const enum wil_ReportingKind *)&v41,
        v12,
        (unsigned __int8)v12,
        1uLL);
    }
  }
  if ( *(_QWORD *)&g_wil_details_queueBackgroundSRUMUsageReporting && (!(_DWORD)v10 || (int)v10 >= 100 && v10 < 0x96) )
    (*(void (__stdcall **)(unsigned int, unsigned int, unsigned int))&g_wil_details_queueBackgroundSRUMUsageReporting)(
      0x561BE2u,
      v10,
      1u);
  if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(*this, a2) + 1) )
  {
    ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(*this, a2);
    result = SHGetValueW(ItemPtr[1], pszSubKey, v7, pdwType, pvData, pcbData);
    if ( result )
    {
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
      return result;
    }
    return 0;
  }
  if ( pdwType || pvData || pcbData )
    return -2147023728;
  v23 = g_pfn_DSA_GetItemPtr(*this, a2);
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v23 + 48LL))(*v23, 17760256LL, v7);
  if ( result >= 0 )
    return 0;
  return result;
}
