/*
 * XREFs of ?GetRuntimeClassName@CObservableItemCollection@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803DE200
 * Callers:
 *     ?GetRuntimeClassName@CObservableItemCollection@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180133F20 (-GetRuntimeClassName@CObservableItemCollection@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180133F30 (-GetRuntimeClassName@CObservableItemCollection@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180133F40 (-GetRuntimeClassName@CObservableItemCollection@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180133F50 (-GetRuntimeClassName@CObservableItemCollection@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180133F60 (-GetRuntimeClassName@CObservableItemCollection@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180133F70 (-GetRuntimeClassName@CObservableItemCollection@@WDI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WFI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180133F80 (-GetRuntimeClassName@CObservableItemCollection@@WFI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WGA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180133F90 (-GetRuntimeClassName@CObservableItemCollection@@WGA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CObservableItemCollection::GetRuntimeClassName(CObservableItemCollection *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ObservableItemCollection", 0x31u, a2);
}
