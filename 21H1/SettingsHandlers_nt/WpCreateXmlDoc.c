/*
 * XREFs of WpCreateXmlDoc @ 0x18020189C
 * Callers:
 *     WpParseProfileXml @ 0x180201988 (WpParseProfileXml.c)
 * Callees:
 *     ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x1801FFBA8 (-XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z.c)
 *     WpCreateProfileSchemaCollection @ 0x180201DC0 (WpCreateProfileSchemaCollection.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WpCreateXmlDoc(__int64 a1, __int64 a2, struct IXMLDOMDocument2 **a3)
{
  struct IXMLDOMDocument2 *v4; // rbx
  unsigned int v5; // esi
  struct IXMLDOMSchemaCollection *v6; // rdi
  struct IXMLDOMDocument2 *v8; // [rsp+58h] [rbp+10h] BYREF
  struct IXMLDOMSchemaCollection *v9; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  *a3 = 0LL;
  v5 = WpCreateProfileSchemaCollection(&v9);
  v6 = v9;
  if ( !v5 )
  {
    v5 = XcCreateXmlDoc(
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
           v9,
           &v8);
    if ( v5 )
      v4 = v8;
    else
      *a3 = v8;
  }
  if ( v6 )
    ((void (__fastcall *)(struct IXMLDOMSchemaCollection *))v6->lpVtbl->Release)(v6);
  if ( v4 )
    ((void (__fastcall *)(struct IXMLDOMDocument2 *))v4->lpVtbl->Release)(v4);
  return v5;
}
