/*
 * XREFs of GetSystemDefaultLangID @ 0x180081F70
 * Callers:
 *     <none>
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18003F020 (SetupSystemLocaleHashNode.c)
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
