/*
 * XREFs of ?GetRuntimeClassName@CDeviceActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180150DA0
 * Callers:
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B6BE0 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B6BF0 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B6C00 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B6C10 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B6C20 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B6C30 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WMI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B6C40 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WMI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeviceActivatedEventArgs::GetRuntimeClassName(CDeviceActivatedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.DeviceActivatedEventArgs", 0x3Cu, a2);
}
