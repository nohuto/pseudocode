/*
 * XREFs of ?Xc_Process_user_free@@YAXPEAX@Z @ 0x18023F424
 * Callers:
 *     _parseRootNodeExt @ 0x18023C960 (_parseRootNodeExt.c)
 *     _parseUserLogonCredNode @ 0x18023D2D0 (_parseUserLogonCredNode.c)
 *     WwanProfileGenerateXml @ 0x18023D6E0 (WwanProfileGenerateXml.c)
 *     ?XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z @ 0x18023DE54 (-XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x18023E9D4 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x18023ED74 (-XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     ?XcGetVarHexBinaryValue@@YAKUtagVARIANT@@PEAPEAEPEAK@Z @ 0x18023F10C (-XcGetVarHexBinaryValue@@YAKUtagVARIANT@@PEAPEAEPEAK@Z.c)
 *     WpFreeProfile @ 0x18023F6CC (WpFreeProfile.c)
 *     WcFreeDot11ACProfile @ 0x18023FBE8 (WcFreeDot11ACProfile.c)
 *     WcFreeDot11HS2Profile @ 0x18023FC3C (WcFreeDot11HS2Profile.c)
 *     WcFreeDot11MsmProfile @ 0x18023FC90 (WcFreeDot11MsmProfile.c)
 *     WcFreeDot11MsmSecProfile @ 0x18023FCF4 (WcFreeDot11MsmSecProfile.c)
 *     ?XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1802400DC (-XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x1802406A0 (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x180240C20 (-XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z.c)
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x1802411C4 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x1802416C8 (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x180241D14 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     XwpParseAPAuthEncryptionPair @ 0x180242248 (XwpParseAPAuthEncryptionPair.c)
 *     XwpParseAPHexSSIDNode @ 0x180242574 (XwpParseAPHexSSIDNode.c)
 *     XwpParseAPSSIDConfig @ 0x18024297C (XwpParseAPSSIDConfig.c)
 *     XwpParseAPSharedKey @ 0x180242D48 (XwpParseAPSharedKey.c)
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802682E0 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802687E8 (-XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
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
