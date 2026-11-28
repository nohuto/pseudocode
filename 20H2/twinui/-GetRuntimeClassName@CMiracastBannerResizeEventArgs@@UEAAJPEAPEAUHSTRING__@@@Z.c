/*
 * XREFs of ?GetRuntimeClassName@CMiracastBannerResizeEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801ED5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMiracastBannerResizeEventArgs::GetRuntimeClassName(
        CMiracastBannerResizeEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.MiracastBannerResizeEventArgs", 0x3Fu, a2);
}
