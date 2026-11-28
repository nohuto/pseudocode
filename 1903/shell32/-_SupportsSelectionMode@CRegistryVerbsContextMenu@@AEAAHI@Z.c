/*
 * XREFs of ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800658B8
 * Callers:
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x1800643CC (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 * Callees:
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x180063FA8 (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA-AW4ACTIVATION_MODEL@@I@Z.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180114CDC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CA.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x1802CBBC4 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_SupportsSelectionMode(CRegistryVerbsContextMenu *this, unsigned int a2)
{
  unsigned int v2; // ebx
  char *v3; // r8
  __int64 v5; // rcx
  unsigned int v7; // edi
  unsigned int v8; // esi
  unsigned int HandlerActivationModel; // r15d
  unsigned int HandlerMultiSelectModel; // r14d
  _QWORD *ItemPtr; // rax
  unsigned int v13; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+28h] [rbp-40h]

  v2 = 0;
  v3 = (char *)this + 96;
  v13 = 0;
  v5 = *((_QWORD *)this + 12);
  v14 = 0LL;
  v7 = 1;
  if ( v5 )
    goto LABEL_2;
  if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(
              *((_QWORD *)this + 11),
              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
              v3) >= 0 )
  {
    v5 = *((_QWORD *)this + 12);
LABEL_2:
    v14 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 56LL))(v14, &v13);
  }
  v8 = v13;
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  HandlerActivationModel = CRegistryVerbsContextMenu::_GetHandlerActivationModel((__int64)this, a2);
  wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsageToService();
  HandlerMultiSelectModel = 2;
  if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), a2) + 1) )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), a2);
    HandlerMultiSelectModel = RegistryVerbs_GetHandlerMultiSelectModel(ItemPtr[1], HandlerActivationModel);
    if ( !HandlerMultiSelectModel )
    {
      LOBYTE(v2) = v8 == 1;
      return v2;
    }
  }
  if ( !(unsigned int)_PredictReasonableImpact(v8, HandlerMultiSelectModel, HandlerActivationModel) )
    return v2;
  if ( v8 > 1 && !HandlerActivationModel && HandlerMultiSelectModel != 2 )
    return (unsigned int)CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(this, a2, v8) != 0;
  return v7;
}
