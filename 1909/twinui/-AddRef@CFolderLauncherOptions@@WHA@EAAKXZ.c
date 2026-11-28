/*
 * XREFs of ?AddRef@CFolderLauncherOptions@@WHA@EAAKXZ @ 0x1800D02A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFolderLauncherOptions::AddRef(__int64 a1)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::AddRef((Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)(a1 - 112));
}
