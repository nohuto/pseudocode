/*
 * XREFs of ?GetRuntimeClassName@GammaFlashAsyncOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18022C280
 * Callers:
 *     ?GetRuntimeClassName@GammaFlashAsyncOperation@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D3AE0 (-GetRuntimeClassName@GammaFlashAsyncOperation@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall GammaFlashAsyncOperation::GetRuntimeClassName(GammaFlashAsyncOperation *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Foundation.IAsyncAction", 0x1Fu, a2);
}
