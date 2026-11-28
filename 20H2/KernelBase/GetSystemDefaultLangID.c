/*
 * XREFs of GetSystemDefaultLangID @ 0x180050C40
 * Callers:
 *     <none>
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x1800505D4 (SetupSystemLocaleHashNode.c)
 */

LANGID __stdcall GetSystemDefaultLangID()
{
  LANGID *v0; // rax

  v0 = (LANGID *)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0);
    v0 = (LANGID *)gpSysLocHashN;
  }
  return *v0;
}
