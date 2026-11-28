/*
 * XREFs of ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18003476C
 * Callers:
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180033B5C (-_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180033BE8 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180033D40 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x18003434C (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA-AW4ACTIVATION_MODEL@@I@Z.c)
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800344CC (-_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x18003461C (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x1800B305C (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180060548 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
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
  HKEY *ItemPtr; // rax
  LSTATUS result; // eax
  _QWORD *v13; // rax
  __int64 v14; // [rsp+30h] [rbp-68h]
  int v15; // [rsp+38h] [rbp-60h] BYREF
  __int16 v16; // [rsp+3Ch] [rbp-5Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState();
  LODWORD(v14) = 4;
  v15 = 4;
  BYTE4(v14) = 3;
  v16 = WORD2(v14);
  wil::details::ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data,
    5643234LL,
    &v15,
    1LL,
    3,
    1LL,
    v14);
  if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(*this, a2) + 1) )
  {
    ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(*this, a2);
    result = SHGetValueW(ItemPtr[1], a3, a4, pdwType, pvData, pcbData);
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
  v13 = g_pfn_DSA_GetItemPtr(*this, a2);
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, const unsigned __int16 *))(*(_QWORD *)*v13 + 48LL))(
             *v13,
             17760256LL,
             a4);
  if ( result >= 0 )
    return 0;
  return result;
}
