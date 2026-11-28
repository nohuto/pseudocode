/*
 * XREFs of ExpressEnableSvm @ 0x1C001DA50
 * Callers:
 *     PciPowerUpDevice @ 0x1C000146C (PciPowerUpDevice.c)
 *     PciIommuBusInterface_EnableSvmCapabilities @ 0x1C005F460 (PciIommuBusInterface_EnableSvmCapabilities.c)
 * Callees:
 *     ExpressDisableAts @ 0x1C001D7D4 (ExpressDisableAts.c)
 *     ExpressDisablePasid @ 0x1C001D818 (ExpressDisablePasid.c)
 *     ExpressEnablePri @ 0x1C001D980 (ExpressEnablePri.c)
 *     ExpressSetAtsControl @ 0x1C001DC94 (ExpressSetAtsControl.c)
 *     ExpressSetPasidControl @ 0x1C001DD80 (ExpressSetPasidControl.c)
 */

__int64 __fastcall ExpressEnableSvm(ULONG_PTR BugCheckParameter1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  int v7; // edi
  __int64 v8; // rdx

  LOBYTE(a3) = 1;
  result = ExpressSetAtsControl(BugCheckParameter1, a2, a3);
  if ( (int)result >= 0 )
  {
    LOBYTE(v5) = 1;
    v7 = ExpressSetPasidControl(BugCheckParameter1, v5);
    if ( v7 >= 0 )
    {
      result = ExpressEnablePri(BugCheckParameter1);
      v7 = result;
      if ( (int)result >= 0 )
        return result;
      ExpressDisableAts(BugCheckParameter1, v8);
      ExpressDisablePasid(BugCheckParameter1);
    }
    else
    {
      ExpressDisableAts(BugCheckParameter1, v6);
    }
    return (unsigned int)v7;
  }
  return result;
}
