/*
 * XREFs of ?GetRuntimeClassName@CImmersiveWindowFactory@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180421860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImmersiveWindowFactory::GetRuntimeClassName(CImmersiveWindowFactory *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.UI.Core.ImmersiveCoreWindowFactory", 0x2Au, runtimeName);
}
