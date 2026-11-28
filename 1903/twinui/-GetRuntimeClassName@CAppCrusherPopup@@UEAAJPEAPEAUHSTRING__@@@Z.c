/*
 * XREFs of ?GetRuntimeClassName@CAppCrusherPopup@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18012D7D0
 * Callers:
 *     ?GetRuntimeClassName@CAppCrusherPopup@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C9280 (-GetRuntimeClassName@CAppCrusherPopup@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppCrusherPopup::GetRuntimeClassName(CAppCrusherPopup *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"FakeWinrtClass", 0xEu, runtimeName);
}
