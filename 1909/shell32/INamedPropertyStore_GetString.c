/*
 * XREFs of INamedPropertyStore_GetString @ 0x18004FF64
 * Callers:
 *     ?TaskCondEval_RegvalEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180012B70 (-TaskCondEval_RegvalEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_RegvalExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180012CE0 (-TaskCondEval_RegvalExists@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800FA790 (-TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800FCA00 (-TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x180236060 (-GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z.c)
 *     ?TaskCondEval_ControlPanelExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802A7F50 (-TaskCondEval_ControlPanelExists@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802B8EF0 (-TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z @ 0x1802C77A0 (-GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?GetID@CPublishedItem@@UEAAJPEAPEAG@Z @ 0x180468340 (-GetID@CPublishedItem@@UEAAJPEAPEAG@Z.c)
 *     ?GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z @ 0x18046866C (-GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z.c)
 *     ?GetUserAt@CPublishedItem@@UEAAJKPEAPEAG@Z @ 0x180468910 (-GetUserAt@CPublishedItem@@UEAAJKPEAPEAG@Z.c)
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18046B654 (-_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18046B7A0 (-_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1804CABB0 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804CD2D4 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall INamedPropertyStore_GetString(__int64 a1, __int64 a2, PWSTR *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  memset(&propvar, 0, sizeof(propvar));
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 24LL))(a1, a2, &propvar);
  if ( v4 >= 0 )
  {
    v4 = PropVariantToStringAlloc(&propvar, a3);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v4;
}
