/*
 * XREFs of ?GetRuntimeClassName@CProtocolActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A68B0
 * Callers:
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180066B80 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WEI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180066B90 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WEI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WFA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180066BA0 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WFA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WFI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180066BB0 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WFI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WGA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180066BC0 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WGA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WMA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180066BD0 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WMA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WMI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180066BE0 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WMI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WNA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180066BF0 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WNA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProtocolActivatedEventArgs::GetRuntimeClassName(CProtocolActivatedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.ProtocolActivatedEventArgs", 0x3Eu, a2);
}
