/*
 * XREFs of ?GetRuntimeClassName@CContactMapActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801BF4E0
 * Callers:
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B8B00 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B8B10 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B8B20 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B8B30 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B8B40 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactMapActivatedEventArgs::GetRuntimeClassName(CContactMapActivatedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.ContactMapActivatedEventArgs", 0x40u, a2);
}
