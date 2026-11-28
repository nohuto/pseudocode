/*
 * XREFs of ?AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180117E5C
 * Callers:
 *     ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x180118EE0 (-s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x180163818 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@_NPEBGPEAW4AssocStatus@12@@Z @ 0x180165504 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$NativeString@V-$CoTaskMemP.c)
 *     ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x18041B890 (-GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocCreateAndInit(
        const wchar_t *pszFileExtensionProgIdOrProtocol,
        IQueryAssociations *ppv,
        void **a3)
{
  HRESULT v5; // ebx
  CLSID v7; // [rsp+30h] [rbp-18h] BYREF
  IQueryAssociations *pQueryAssoc; // [rsp+58h] [rbp+10h] BYREF

  pQueryAssoc = ppv;
  *a3 = 0LL;
  v7 = CLSID_QueryAssociations;
  v5 = AssocCreate(&v7, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (void **)&pQueryAssoc);
  if ( v5 >= 0 )
  {
    v5 = pQueryAssoc->Init(pQueryAssoc, 0, pszFileExtensionProgIdOrProtocol, 0LL, 0LL);
    if ( v5 >= 0 )
      v5 = pQueryAssoc->QueryInterface(pQueryAssoc, &GUID_61caee39_2e2f_4f70_886d_01b8935d3894, a3);
    pQueryAssoc->Release(pQueryAssoc);
  }
  return (unsigned int)v5;
}
