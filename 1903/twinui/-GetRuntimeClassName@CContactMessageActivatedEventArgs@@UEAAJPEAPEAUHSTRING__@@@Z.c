/*
 * XREFs of ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801DED20
 * Callers:
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CEEF0 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CEF00 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CEF10 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CEF20 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CEF30 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactMessageActivatedEventArgs::GetRuntimeClassName(
        CContactMessageActivatedEventArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Activation.ContactMessageActivatedEventArgs",
           0x44u,
           runtimeName);
}
