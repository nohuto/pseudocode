/*
 * XREFs of ?GetRuntimeClassName@CObservableItemCollection@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803A98A0
 * Callers:
 *     ?GetRuntimeClassName@CObservableItemCollection@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180120EE0 (-GetRuntimeClassName@CObservableItemCollection@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180120EF0 (-GetRuntimeClassName@CObservableItemCollection@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180120F00 (-GetRuntimeClassName@CObservableItemCollection@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180120F10 (-GetRuntimeClassName@CObservableItemCollection@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180120F20 (-GetRuntimeClassName@CObservableItemCollection@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180120F30 (-GetRuntimeClassName@CObservableItemCollection@@WDI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WFI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180120F40 (-GetRuntimeClassName@CObservableItemCollection@@WFI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WGA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180120F50 (-GetRuntimeClassName@CObservableItemCollection@@WGA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CObservableItemCollection::GetRuntimeClassName(CObservableItemCollection *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ObservableItemCollection", 0x31u, a2);
}
