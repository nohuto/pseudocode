/*
 * XREFs of ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180201844
 * Callers:
 *     _parseUserLogonCredNode @ 0x1801FA9E0 (_parseUserLogonCredNode.c)
 *     _parseRootNode @ 0x1801FB670 (_parseRootNode.c)
 *     WwanProfileGenerateXml @ 0x1801FDA14 (WwanProfileGenerateXml.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x1802009C8 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x180200B8C (-XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     ?XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z @ 0x180201630 (-XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z.c)
 *     WpFreeProfile @ 0x180201948 (WpFreeProfile.c)
 *     WcFreeDot11MsmSecProfile @ 0x180201F94 (WcFreeDot11MsmSecProfile.c)
 *     WcFreeDot11MsmProfile @ 0x180201FDC (WcFreeDot11MsmProfile.c)
 *     WcFreeDot11HS2Profile @ 0x180202040 (WcFreeDot11HS2Profile.c)
 *     WcFreeDot11ACProfile @ 0x180202094 (WcFreeDot11ACProfile.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x1802020E8 (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x1802025BC (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x180202AF4 (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1802033B8 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1802036D0 (-XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x180203C78 (-XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z.c)
 *     XwpParseAPSSIDConfig @ 0x180204394 (XwpParseAPSSIDConfig.c)
 *     XwpParseAPSSIDNode @ 0x18020454C (XwpParseAPSSIDNode.c)
 *     XwpParseAPAuthEncryptionPair @ 0x180204CA0 (XwpParseAPAuthEncryptionPair.c)
 *     XwpParseAPSharedKey @ 0x180204E18 (XwpParseAPSharedKey.c)
 *     ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802334F0 (-XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180233A14 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Xc_Process_user_free(void *lpMem)
{
  HANDLE ProcessHeap; // rax
  DWORD LastError; // eax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, lpMem) )
    {
      LastError = GetLastError();
      SetLastError(LastError);
    }
  }
}
