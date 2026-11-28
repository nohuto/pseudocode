/*
 * XREFs of ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180200438
 * Callers:
 *     _getOptNodeStringValue @ 0x1801FA798 (_getOptNodeStringValue.c)
 *     ?_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHK@ZPEAUWWAN_PROFILE@@HK@Z @ 0x1801FA948 (-_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHK@ZPEAUWWAN_PROFILE@@HK@Z.c)
 *     _parseUserLogonCredNode @ 0x1801FA9E0 (_parseUserLogonCredNode.c)
 *     _parseRootNode @ 0x1801FB670 (_parseRootNode.c)
 *     ?_parseRSDNode@@YAKPEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z @ 0x1801FE038 (-_parseRSDNode@@YAKPEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18020059C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     WpParseProfileXmlDoc @ 0x180201A74 (WpParseProfileXmlDoc.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x1802020E8 (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 *     ?XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x180202460 (-XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x180203244 (-XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z.c)
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1802033B8 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1802036D0 (-XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x18020396C (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 *     ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x180203C78 (-XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z.c)
 *     XwpParseAPSSIDNode @ 0x18020454C (XwpParseAPSSIDNode.c)
 *     XwpParseAPMSMSettings @ 0x180204814 (XwpParseAPMSMSettings.c)
 *     XwpParseAPConnectivitySettings @ 0x18020491C (XwpParseAPConnectivitySettings.c)
 *     XwpParseAPSecuritySettings @ 0x180204B2C (XwpParseAPSecuritySettings.c)
 *     ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802334F0 (-XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180233828 (-XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180233A14 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x1802002AC (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XcGetSingleNode(struct IXMLDOMNode *a1, const OLECHAR *a2, struct IXMLDOMNode **a3)
{
  unsigned int Nodes; // edi
  struct IXMLDOMNodeList *v5; // rbx
  int v6; // eax
  struct IXMLDOMNodeList *v8[3]; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v8[1] = (struct IXMLDOMNodeList *)-2LL;
  v8[0] = 0LL;
  v9 = 0;
  Nodes = XcGetNodes(a1, a2, v8, &v9);
  v5 = v8[0];
  if ( !Nodes )
  {
    if ( v9 > 0 )
    {
      if ( v9 <= 1 )
      {
        v6 = ((__int64 (__fastcall *)(struct IXMLDOMNodeList *, _QWORD, struct IXMLDOMNode **))v8[0]->get_item)(
               v8[0],
               0LL,
               a3);
        Nodes = v6;
        if ( (v6 & 0x1FFF0000) == 0x70000 )
          Nodes = (unsigned __int16)v6;
        if ( v6 >= 0 )
          Nodes = 0;
      }
      else
      {
        Nodes = 1206;
      }
    }
    else
    {
      Nodes = 1168;
    }
  }
  if ( v5 )
    ((void (__fastcall *)(struct IXMLDOMNodeList *))v5->Release)(v5);
  return Nodes;
}
