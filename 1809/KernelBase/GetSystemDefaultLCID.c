/*
 * XREFs of GetSystemDefaultLCID @ 0x18006BA90
 * Callers:
 *     GetUserDefaultLCID @ 0x18003D450 (GetUserDefaultLCID.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18003F020 (SetupSystemLocaleHashNode.c)
 */

LCID __stdcall GetSystemDefaultLCID()
{
  LCID *v0; // rax

  v0 = (LCID *)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0);
    v0 = (LCID *)gpSysLocHashN;
  }
  return *v0;
}
