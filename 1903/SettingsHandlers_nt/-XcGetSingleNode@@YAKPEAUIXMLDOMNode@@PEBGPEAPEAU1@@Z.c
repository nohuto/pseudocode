/*
 * XREFs of ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180210944
 * Callers:
 *     _getOptNodeStringValue @ 0x18020D6A8 (_getOptNodeStringValue.c)
 *     ?_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHH@ZPEAUWWAN_PROFILE@@HH@Z @ 0x18020DC7C (-_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHH@ZPEAUWWAN_PROFILE@@HH@Z.c)
 *     _parseRootNodeExt @ 0x18020E2A0 (_parseRootNodeExt.c)
 *     _parseUserLogonCredNode @ 0x18020EBC0 (_parseUserLogonCredNode.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021059C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     WpParseProfileXmlDoc @ 0x180211324 (WpParseProfileXmlDoc.c)
 *     ?XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x18021198C (-XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x180211C80 (-XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z.c)
 *     ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x1802123CC (-XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z.c)
 *     ?XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x1802126F4 (-XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x180212E10 (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x180213064 (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x180213448 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     XwpParseAPConnectivitySettings @ 0x180213B4C (XwpParseAPConnectivitySettings.c)
 *     XwpParseAPMSMSettings @ 0x180213D38 (XwpParseAPMSMSettings.c)
 *     XwpParseAPSSIDNode @ 0x1802141EC (XwpParseAPSSIDNode.c)
 *     XwpParseAPSecuritySettings @ 0x180214314 (XwpParseAPSecuritySettings.c)
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x18022E950 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x18022EE24 (-XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x18022F158 (-XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102578 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x18021083C (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 */

__int64 __fastcall XcGetSingleNode(struct IXMLDOMNode *a1, const unsigned __int16 *a2, struct IXMLDOMNode **a3)
{
  const unsigned __int16 *v4; // rdx
  struct IXMLDOMNode *v5; // r10
  unsigned int Nodes; // ebx
  int v7; // eax
  struct IXMLDOMNodeList *v9[3]; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+58h] [rbp+20h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v9);
  v10 = 0;
  Nodes = XcGetNodes(v5, v4, v9, &v10);
  if ( !Nodes )
  {
    if ( v10 > 0 )
    {
      if ( v10 <= 1 )
      {
        v7 = ((__int64 (__fastcall *)(struct IXMLDOMNodeList *, _QWORD, struct IXMLDOMNode **))v9[0]->get_item)(
               v9[0],
               0LL,
               a3);
        Nodes = v7;
        if ( v7 < 0 )
        {
          if ( (v7 & 0x1FFF0000) == 0x70000 )
            Nodes = (unsigned __int16)v7;
        }
        else
        {
          Nodes = 0;
        }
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
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v9);
  return Nodes;
}
