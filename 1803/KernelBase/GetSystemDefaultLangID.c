/*
 * XREFs of GetSystemDefaultLangID @ 0x180072330
 * Callers:
 *     <none>
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x180018348 (SetupSystemLocaleHashNode.c)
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
