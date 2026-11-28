/*
 * XREFs of XwpParseAPConnectivitySettings @ 0x180214A3C
 * Callers:
 *     XwpParseAPMSMSettings @ 0x180214C28 (XwpParseAPMSMSettings.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x180210F90 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180211834 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     XwpParseAPPhyConfigNode @ 0x180214E24 (XwpParseAPPhyConfigNode.c)
 */

__int64 __fastcall XwpParseAPConnectivitySettings(struct IXMLDOMNode *a1, _DWORD *a2)
{
  unsigned int NodeDWORDValue; // edi
  unsigned int SingleNode; // eax
  int v6; // esi
  int v7; // eax
  int v9; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v10; // [rsp+48h] [rbp-18h] BYREF
  struct IXMLDOMNode *v11[2]; // [rsp+50h] [rbp-10h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v11);
  NodeDWORDValue = XcGetNodeDWORDValue(a1, L"WLANAPProfile:maxNumberOfClients", &v10, 1u, 0x80u, 1, 0, &v9);
  if ( !NodeDWORDValue )
  {
    SingleNode = XcGetSingleNode(a1, L"WLANAPProfile:phyConfig", v11);
    NodeDWORDValue = SingleNode;
    if ( SingleNode )
    {
      if ( SingleNode != 1168 )
        goto LABEL_12;
      v6 = 0;
      NodeDWORDValue = 0;
    }
    else
    {
      v6 = 1;
      NodeDWORDValue = XwpParseAPPhyConfigNode(v11[0]);
      if ( NodeDWORDValue )
        goto LABEL_12;
    }
    if ( v9 )
    {
      a2[98] = v10;
      v7 = 1;
    }
    else
    {
      v7 = 0;
    }
    a2[97] = v7;
    if ( v6 )
    {
      *a2 = 1;
      a2[1] = 0;
      a2[33] = 0;
      a2[65] = 0;
    }
    else
    {
      *a2 = 0;
    }
  }
LABEL_12:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v11);
  return NodeDWORDValue;
}
