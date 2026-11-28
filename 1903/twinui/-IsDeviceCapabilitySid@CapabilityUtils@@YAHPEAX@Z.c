/*
 * XREFs of ?IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z @ 0x180384850
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x18038387C (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 *     ?DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z @ 0x180383C60 (-DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CapabilityUtils::IsDeviceCapabilitySid(void *pSid)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( pSid )
    LOBYTE(v1) = *GetSidSubAuthorityCount(pSid) == 5;
  return v1;
}
