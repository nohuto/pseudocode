/*
 * XREFs of ?GetRuntimeClassName@CContactCallActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18016A6E0
 * Callers:
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18006B730 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18006B740 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18006B750 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18006B760 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x18006B770 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactCallActivatedEventArgs::GetRuntimeClassName(
        CContactCallActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.ContactCallActivatedEventArgs", 0x41u, a2);
}
