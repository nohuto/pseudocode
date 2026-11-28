/*
 * XREFs of ?GetRuntimeClassName@CContactCallActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801BF0A0
 * Callers:
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDC30 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDC40 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDC50 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDC60 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDC70 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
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
