/*
 * XREFs of ?GetRuntimeClassName@CPlayToTarget@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180316E90
 * Callers:
 *     ?GetRuntimeClassName@CPlayToTarget@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180072F50 (-GetRuntimeClassName@CPlayToTarget@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CPlayToTarget@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180072F60 (-GetRuntimeClassName@CPlayToTarget@@WDI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CPlayToTarget@@WEA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180072F70 (-GetRuntimeClassName@CPlayToTarget@@WEA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPlayToTarget::GetRuntimeClassName(CPlayToTarget *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Media.PlayTo.Internal.PlayToTarget", 0x2Au, a2);
}
