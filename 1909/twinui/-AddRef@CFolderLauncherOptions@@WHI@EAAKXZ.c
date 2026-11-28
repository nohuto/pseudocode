/*
 * XREFs of ?AddRef@CFolderLauncherOptions@@WHI@EAAKXZ @ 0x1800D02B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFolderLauncherOptions::AddRef(__int64 a1)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::AddRef((Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)(a1 - 120));
}
