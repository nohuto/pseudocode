/*
 * XREFs of GetSystemDefaultLCID @ 0x18000D570
 * Callers:
 *     <none>
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18000FCC0 (SetupSystemLocaleHashNode.c)
 */

LCID __stdcall GetSystemDefaultLCID()
{
  LCID *v0; // rax

  v0 = (LCID *)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    v0 = (LCID *)gpSysLocHashN;
  }
  return *v0;
}
