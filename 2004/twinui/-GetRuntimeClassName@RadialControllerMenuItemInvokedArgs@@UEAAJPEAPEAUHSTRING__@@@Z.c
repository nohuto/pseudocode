/*
 * XREFs of ?GetRuntimeClassName@RadialControllerMenuItemInvokedArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18025CB40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall RadialControllerMenuItemInvokedArgs::GetRuntimeClassName(
        RadialControllerMenuItemInvokedArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.RadialControllerMenuItemInvokedArgs", 0x3Au, a2);
}
