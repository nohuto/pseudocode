/*
 * XREFs of WpCreateXmlDoc @ 0x180210F04
 * Callers:
 *     WpParseProfileXml @ 0x180211210 (WpParseProfileXml.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102578 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x18020FC6C (-XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z.c)
 *     WpCreateProfileSchemaCollection @ 0x180210D38 (WpCreateProfileSchemaCollection.c)
 */

__int64 __fastcall WpCreateXmlDoc(__int64 a1, struct IXMLDOMDocument2 *a2, struct IXMLDOMDocument2 **a3)
{
  _QWORD *v4; // r8
  unsigned int v5; // eax
  struct IXMLDOMSchemaCollection *v6; // rbx
  unsigned int v7; // edi
  struct IXMLDOMDocument2 *v8; // rax
  struct IXMLDOMDocument2 *v10; // [rsp+38h] [rbp+10h] BYREF
  struct IXMLDOMSchemaCollection *v11; // [rsp+40h] [rbp+18h] BYREF

  v10 = a2;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v10);
  v11 = 0LL;
  *v4 = 0LL;
  v5 = WpCreateProfileSchemaCollection(&v11);
  v6 = v11;
  v7 = v5;
  if ( !v5 )
  {
    v7 = XcCreateXmlDoc(
           (OLECHAR *)L"xmlns:WLANProfile='http://www.microsoft.com/networking/WLAN/profile/v1' xmlns:WLANPolicy='http://w"
                       "ww.microsoft.com/networking/WLAN/policy/v1' xmlns:LANProfile='http://www.microsoft.com/networking"
                       "/LAN/profile/v1' xmlns:LANPolicy='http://www.microsoft.com/networking/LAN/policy/v1' xmlns:LANPol"
                       "icyV2='http://www.microsoft.com/networking/LAN/policy/v2' xmlns:OneX='http://www.microsoft.com/ne"
                       "tworking/OneX/v1' xmlns:baseeapconnectionpropertiesv1='http://www.microsoft.com/provisioning/Base"
                       "EapConnectionPropertiesV1' xmlns:mspeapconnectionpropertiesv1='http://www.microsoft.com/provision"
                       "ing/MsPeapConnectionPropertiesV1' xmlns:mschapv2connectionpropertiesv1='http://www.microsoft.com/"
                       "provisioning/MsChapV2ConnectionPropertiesV1' xmlns:WLANProfileV2='http://www.microsoft.com/networ"
                       "king/WLAN/profile/v2' xmlns:WLANProfileV3='http://www.microsoft.com/networking/WLAN/profile/v3' x"
                       "mlns:WLANPolicyV2='http://www.microsoft.com/networking/WLAN/policy/v2' xmlns:WLANPolicyV3='http:/"
                       "/www.microsoft.com/networking/WLAN/policy/v3' xmlns:WLANPolicyV4='http://www.microsoft.com/networ"
                       "king/WLAN/policy/v4' xmlns:WLANAPProfile='http://www.microsoft.com/networking/WLANAP/profile/v1' "
                       "xmlns:WFDProfile='http://www.microsoft.com/networking/WiFiDirect/profile/v1' xmlns:WFDLegacyProfi"
                       "le='http://www.microsoft.com/networking/WiFiDirectLegacy/profile/v1' ",
           v11,
           &v10);
    if ( !v7 )
    {
      v8 = v10;
      v10 = 0LL;
      *a3 = v8;
    }
  }
  if ( v6 )
    ((void (__fastcall *)(struct IXMLDOMSchemaCollection *))v6->lpVtbl->Release)(v6);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v10);
  return v7;
}
