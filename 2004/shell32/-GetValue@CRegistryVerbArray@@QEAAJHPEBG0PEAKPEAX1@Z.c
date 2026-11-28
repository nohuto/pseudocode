/*
 * XREFs of ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x180077DE0
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180076530 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x1800778AC (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA-AW4ACTIVATION_MODEL@@I@Z.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x1800779E8 (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180077B38 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x18009D890 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180125748 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

LSTATUS __fastcall CRegistryVerbArray::GetValue(
        HDSA *this,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int *pdwType,
        void *pvData,
        unsigned int *pcbData)
{
  int v7; // ebx
  HKEY *ItemPtr; // rax
  LSTATUS result; // eax
  _QWORD *v13; // rax

  v7 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
    a2);
  if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(*this, v7) + 1) )
  {
    ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(*this, v7);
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
  v13 = g_pfn_DSA_GetItemPtr(*this, v7);
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, const unsigned __int16 *))(*(_QWORD *)*v13 + 48LL))(
             *v13,
             17760256LL,
             a4);
  if ( result >= 0 )
    return 0;
  return result;
}
