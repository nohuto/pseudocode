/*
 * XREFs of ?_SetCurrentCLSID@CReadingPaneModuleInner@@IEAAXAEBU_GUID@@@Z @ 0x180411FE8
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x180410A90 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CReadingPaneModuleInner::_SetCurrentCLSID(CReadingPaneModuleInner *this, const struct _GUID *a2)
{
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &PreviewPane_PreviewStatus) )
    *(struct _GUID *)((char *)this + 308) = *a2;
}
