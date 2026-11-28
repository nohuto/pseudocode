/*
 * XREFs of ?AddRef@GammaFlashAsyncOperation@@WBA@EAAKXZ @ 0x180067C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall GammaFlashAsyncOperation::AddRef(__int64 a1)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::AddRef((Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)(a1 - 16));
}
