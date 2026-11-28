/*
 * XREFs of RtlpQueryPhysicalMemoryPolicy @ 0x18000B734
 * Callers:
 *     ?OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x18000B6D0 (-OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCH.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpQueryPhysicalMemoryPolicy(_RTL_PHYSICAL_MEMORY_INFO *MemInfo)
{
  RTL_PHYSICAL_MEMORY_POLICY PhysicalMemoryPolicy; // edx
  _NT_PRODUCT_TYPE NtProductType; // [rsp+38h] [rbp+10h] BYREF

  if ( RtlpUserPolicies.PhysicalMemoryPolicy )
  {
    PhysicalMemoryPolicy = RtlpUserPolicies.PhysicalMemoryPolicy;
  }
  else if ( RtlGetNtProductType(&NtProductType) && NtProductType == NtProductWinNt )
  {
    PhysicalMemoryPolicy = RtlPhysicalMemoryPolicyLow;
    if ( MEMORY[0x7FFE02E8] > 0x83400u )
      PhysicalMemoryPolicy = RtlPhysicalMemoryPolicyNormal;
  }
  else
  {
    PhysicalMemoryPolicy = RtlPhysicalMemoryPolicyNormal;
  }
  MemInfo->Policy = PhysicalMemoryPolicy;
  return 0LL;
}
