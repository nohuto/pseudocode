/*
 * XREFs of PciGetSystemWideHackFlagsFromEM @ 0x1C006F60C
 * Callers:
 *     PciGetSystemWideHackFlags @ 0x1C006F594 (PciGetSystemWideHackFlags.c)
 * Callees:
 *     <none>
 */

__int64 PciGetSystemWideHackFlagsFromEM()
{
  __int64 result; // rax
  int v1; // [rsp+30h] [rbp+10h] BYREF

  v1 = 1;
  result = EmClientQueryRuleState(&GUID_EM_RULE_IGNORE_PCI_ROOTBUS_NUMBER_RANGE, &v1);
  if ( (int)result >= 0 )
  {
    if ( v1 == 2 )
      PciSystemWideHackFlags |= 2u;
    result = EmClientQueryRuleState(&GUID_EM_RULE_IGNORE_OVERLAPPING_PCI_ROOTBUS_NUMBER_RANGES, &v1);
    if ( (int)result >= 0 )
    {
      if ( v1 == 2 )
        PciSystemWideHackFlags |= 8u;
      result = EmClientQueryRuleState(&GUID_EM_RULE_IGNORE_CB_MEM_LIMITS, &v1);
      if ( (int)result >= 0 )
      {
        if ( v1 == 2 )
          PciSystemWideHackFlags |= 0x10u;
        result = EmClientQueryRuleState(&GUID_EM_RULE_AVOID_ASSERT_ON_BAD_ID_DATA_FOR_HOST_BRIDGE, &v1);
        if ( (int)result >= 0 )
        {
          if ( v1 == 2 )
            PciSystemWideHackFlags |= 0x20u;
          result = EmClientQueryRuleState(&GUID_EM_RULE_IGNORE_ISA_VGA_BIT_CONFLICT, &v1);
          if ( (int)result >= 0 )
          {
            if ( v1 == 2 )
              PciSystemWideHackFlags |= 0x100u;
            result = EmClientQueryRuleState(&GUID_EM_RULE_DISABLE_PCI_EXPRESS_ASPM, &v1);
            if ( (int)result >= 0 )
            {
              if ( v1 == 2 )
                PciSystemWideHackFlags |= 0x40u;
              return 0LL;
            }
          }
        }
      }
    }
  }
  return result;
}
