/*
 * XREFs of ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180211B58
 * Callers:
 *     ?XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z @ 0x18021061C (-XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x18021119C (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x18021153C (-XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     ?XcGetVarHexBinaryValue@@YAKUtagVARIANT@@PEAPEAEPEAK@Z @ 0x1802118D4 (-XcGetVarHexBinaryValue@@YAKUtagVARIANT@@PEAPEAEPEAK@Z.c)
 *     WpParseAPProfileNode @ 0x180211ED4 (WpParseAPProfileNode.c)
 *     WpParseProfileNode @ 0x180211FEC (WpParseProfileNode.c)
 *     WcDuplicateString @ 0x180212320 (WcDuplicateString.c)
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180212504 (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 *     ?XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x18021287C (-XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x180212D3C (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x1802137F8 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x180213F54 (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x180214338 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1802146D4 (-XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 *     XwpParseAPAuthEncryptionPair @ 0x180214864 (XwpParseAPAuthEncryptionPair.c)
 *     XwpParseAPSSIDConfig @ 0x180214F70 (XwpParseAPSSIDConfig.c)
 *     XwpParseAPSecuritySettings @ 0x180215204 (XwpParseAPSecuritySettings.c)
 *     XwpParseAPSharedKey @ 0x18021533C (XwpParseAPSharedKey.c)
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x18022F990 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x18022FE64 (-XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall Xc_Process_user_allocate(SIZE_T dwBytes)
{
  DWORD v1; // ebx
  LPVOID v3; // rdi
  HANDLE ProcessHeap; // rax

  v1 = 0;
  v3 = 0LL;
  if ( dwBytes )
  {
    ProcessHeap = GetProcessHeap();
    v3 = HeapAlloc(ProcessHeap, 8u, dwBytes);
    if ( !v3 )
      v1 = 8;
  }
  else
  {
    v1 = 87;
  }
  SetLastError(v1);
  return v3;
}
