/*
 * XREFs of ?IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z @ 0x180302AFC
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x180301BE0 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 *     ?DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z @ 0x180301FC4 (-DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CapabilityUtils::IsDeviceCapabilitySid(CapabilityUtils *this, void *a2)
{
  BOOL v2; // edx

  v2 = this != 0LL;
  if ( this )
    return *GetSidSubAuthorityCount(this) == 5;
  return v2;
}
