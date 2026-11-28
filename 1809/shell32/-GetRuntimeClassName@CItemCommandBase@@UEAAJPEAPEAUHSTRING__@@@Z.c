/*
 * XREFs of ?GetRuntimeClassName@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180474390
 * Callers:
 *     ?GetRuntimeClassName@CItemCommandBase@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012D240 (-GetRuntimeClassName@CItemCommandBase@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CItemCommandBase@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012D250 (-GetRuntimeClassName@CItemCommandBase@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CItemCommandBase@@WEA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012D260 (-GetRuntimeClassName@CItemCommandBase@@WEA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CItemCommandBase@@WEI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012D270 (-GetRuntimeClassName@CItemCommandBase@@WEI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CItemCommandBase::GetRuntimeClassName(CItemCommandBase *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ItemCommand", 0x24u, a2);
}
