/*
 * XREFs of ?GetRuntimeClassName@CProtocolActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801756F0
 * Callers:
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WOA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18017D230 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WOA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WGI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18017D3B0 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WGI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18017D5A0 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WFA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18017D610 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WFA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WNA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18017D750 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WNA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WFI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18017D8F0 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WFI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WNI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18017DA10 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WNI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18017DB20 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WGA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18017DBB0 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WGA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProtocolActivatedEventArgs::GetRuntimeClassName(CProtocolActivatedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.ProtocolActivatedEventArgs", 0x3Eu, a2);
}
