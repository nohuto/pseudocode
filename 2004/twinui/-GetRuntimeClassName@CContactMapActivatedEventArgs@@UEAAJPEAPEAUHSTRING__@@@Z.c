/*
 * XREFs of ?GetRuntimeClassName@CContactMapActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801BF0D0
 * Callers:
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDC80 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDC90 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDCA0 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDCB0 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDCC0 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactMapActivatedEventArgs::GetRuntimeClassName(CContactMapActivatedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.ContactMapActivatedEventArgs", 0x40u, a2);
}
