/*
 * XREFs of ?GetRuntimeClassName@CSplashScreenEvents@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803E18A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSplashScreenEvents::GetRuntimeClassName(CSplashScreenEvents *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.SplashScreen", 0x30u, runtimeName);
}
