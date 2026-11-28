/*
 * XREFs of ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18016A760
 * Callers:
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18006B870 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18006B880 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18006B890 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18006B8A0 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x18006B8B0 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactVideoCallActivatedEventArgs::GetRuntimeClassName(
        CContactVideoCallActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.ContactVideoCallActivatedEventArgs",
           0x46u,
           a2);
}
