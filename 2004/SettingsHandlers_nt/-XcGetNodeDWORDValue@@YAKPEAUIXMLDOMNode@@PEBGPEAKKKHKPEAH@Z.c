/*
 * XREFs of ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x180201F98
 * Callers:
 *     _parseRootNode @ 0x1801FCF80 (_parseRootNode.c)
 *     _parseSNSSAINode @ 0x1801FF448 (_parseSNSSAINode.c)
 *     ?_parseRSDNode@@YAKPEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z @ 0x1801FF948 (-_parseRSDNode@@YAKPEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z.c)
 *     _parseIPDescriptor @ 0x1801FFC40 (_parseIPDescriptor.c)
 *     ?_parseTrafficDescriptor@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z @ 0x180200310 (-_parseTrafficDescriptor@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z.c)
 *     ?XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x180203D70 (-XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x18020527C (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 *     XwpParseAPConnectivitySettings @ 0x18020622C (XwpParseAPConnectivitySettings.c)
 *     XwpParseAPPhyConfigNode @ 0x180206370 (XwpParseAPPhyConfigNode.c)
 *     ?XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802350A8 (-XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180235294 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x180201EAC (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall XcGetNodeDWORDValue(
        struct IXMLDOMNode *a1,
        const OLECHAR *a2,
        unsigned int *a3,
        unsigned __int32 a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        int *a8)
{
  unsigned int NodeTypedValue; // ebx
  HRESULT v13; // eax
  VARIANTARG pvargDest; // [rsp+20h] [rbp-28h] BYREF

  VariantInit(&pvargDest);
  NodeTypedValue = XcGetNodeTypedValue(a1, a2, &pvargDest);
  if ( NodeTypedValue == 1168 )
  {
    if ( a6 )
    {
      NodeTypedValue = 0;
      *a3 = a7;
      if ( a8 )
        *a8 = 0;
      goto LABEL_15;
    }
    NodeTypedValue = 1206;
  }
  if ( !NodeTypedValue )
  {
    v13 = VariantChangeType(&pvargDest, &pvargDest, 0, 0x13u);
    if ( v13 )
    {
      NodeTypedValue = 1206;
      if ( v13 == -2147024882 )
        NodeTypedValue = 14;
    }
    else if ( pvargDest.lVal < a4 || pvargDest.lVal > a5 )
    {
      NodeTypedValue = 1206;
    }
    else
    {
      *a3 = pvargDest.cyVal.Lo;
      if ( a8 )
        *a8 = 1;
    }
  }
LABEL_15:
  VariantClear(&pvargDest);
  return NodeTypedValue;
}
