/*
 * XREFs of ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801BF100
 * Callers:
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDCD0 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDCE0 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDCF0 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDD00 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDD10 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactMessageActivatedEventArgs::GetRuntimeClassName(
        CContactMessageActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.ContactMessageActivatedEventArgs",
           0x44u,
           a2);
}
