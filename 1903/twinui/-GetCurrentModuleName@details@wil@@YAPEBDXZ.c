/*
 * XREFs of ?GetCurrentModuleName@details@wil@@YAPEBDXZ @ 0x180034A90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x180034AE0 (-GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z.c)
 */

char *__fastcall wil::details::GetCurrentModuleName()
{
  if ( !`wil::details::GetCurrentModuleName'::`2'::s_fModuleValid )
  {
    wil::details::GetModuleInformation(
      wil::details::RecordFailFast,
      0LL,
      `wil::details::GetCurrentModuleName'::`2'::s_szModule,
      0x40uLL);
    `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid = 1;
  }
  return `wil::details::GetCurrentModuleName'::`2'::s_szModule;
}
