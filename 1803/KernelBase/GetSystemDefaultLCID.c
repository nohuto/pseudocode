/*
 * XREFs of GetSystemDefaultLCID @ 0x180068C00
 * Callers:
 *     GetUserDefaultLCID @ 0x1800097C0 (GetUserDefaultLCID.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x180018348 (SetupSystemLocaleHashNode.c)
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
