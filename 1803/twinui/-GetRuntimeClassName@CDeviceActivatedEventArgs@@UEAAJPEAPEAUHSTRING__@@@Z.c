/*
 * XREFs of ?GetRuntimeClassName@CDeviceActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F69A0
 * Callers:
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x180069BA0 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180069BB0 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180069BC0 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180069BD0 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180069BE0 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x180069BF0 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WMA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180069C00 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WMA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeviceActivatedEventArgs::GetRuntimeClassName(CDeviceActivatedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.DeviceActivatedEventArgs", 0x3Cu, a2);
}
