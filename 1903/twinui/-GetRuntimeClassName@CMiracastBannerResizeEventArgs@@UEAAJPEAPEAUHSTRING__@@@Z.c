/*
 * XREFs of ?GetRuntimeClassName@CMiracastBannerResizeEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180208DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMiracastBannerResizeEventArgs::GetRuntimeClassName(
        CMiracastBannerResizeEventArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.MiracastBannerResizeEventArgs", 0x3Fu, runtimeName);
}
