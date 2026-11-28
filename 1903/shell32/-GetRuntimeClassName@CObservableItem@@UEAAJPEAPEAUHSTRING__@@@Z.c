/*
 * XREFs of ?GetRuntimeClassName@CObservableItem@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803A9870
 * Callers:
 *     ?GetRuntimeClassName@CObservableItem@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180120E70 (-GetRuntimeClassName@CObservableItem@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180120E80 (-GetRuntimeClassName@CObservableItem@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180120E90 (-GetRuntimeClassName@CObservableItem@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180120EA0 (-GetRuntimeClassName@CObservableItem@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WEA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180120EB0 (-GetRuntimeClassName@CObservableItem@@WEA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WEI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180120EC0 (-GetRuntimeClassName@CObservableItem@@WEI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WFA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180120ED0 (-GetRuntimeClassName@CObservableItem@@WFA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CObservableItem::GetRuntimeClassName(CObservableItem *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ObservableItem", 0x27u, a2);
}
