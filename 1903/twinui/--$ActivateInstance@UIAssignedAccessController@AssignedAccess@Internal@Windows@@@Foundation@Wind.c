/*
 * XREFs of ??$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIAssignedAccessController@AssignedAccess@Internal@1@@Z @ 0x180147B90
 * Callers:
 *     ?AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAE@Z @ 0x18004A070 (-AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPE.c)
 *     ?ApplyAssignedAccess@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEAW4AssignedAccessType@245@@Z @ 0x1801483BC (-ApplyAssignedAccess@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJP.c)
 *     ?GetAssignedAccessTypeFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEAW4AssignedAccessType@245@@Z @ 0x18014865C (-GetAssignedAccessTypeFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal.c)
 *     ?GetProfileFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessProfile@245@@Z @ 0x1801487F8 (-GetProfileFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@A.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Windows::Internal::AssignedAccess::IAssignedAccessController>(
        HSTRING__ *activatableClassId,
        Windows::Internal::AssignedAccess::IAssignedAccessController **instance)
{
  int v3; // ebx
  __int64 v4; // rcx
  IInspectable *pInspectable; // [rsp+38h] [rbp+10h] BYREF

  *instance = 0LL;
  v3 = RoActivateInstance(activatableClassId, &pInspectable);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)&GUID_76d165f9_a915_4074_a7b5_2b0674f4afc1.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_76d165f9_a915_4074_a7b5_2b0674f4afc1.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v4 = *(_QWORD *)GUID_76d165f9_a915_4074_a7b5_2b0674f4afc1.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v4 )
    {
      v3 = pInspectable->QueryInterface(pInspectable, &GUID_76d165f9_a915_4074_a7b5_2b0674f4afc1, (void **)instance);
      pInspectable->Release(pInspectable);
    }
    else
    {
      *instance = (Windows::Internal::AssignedAccess::IAssignedAccessController *)pInspectable;
    }
  }
  return (unsigned int)v3;
}
