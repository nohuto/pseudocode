/*
 * XREFs of XwpParseAPMSMSettings @ 0x180214C28
 * Callers:
 *     ?XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1802146D4 (-XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180211834 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     XwpParseAPConnectivitySettings @ 0x180214A3C (XwpParseAPConnectivitySettings.c)
 *     XwpParseAPSecuritySettings @ 0x180215204 (XwpParseAPSecuritySettings.c)
 */

__int64 __fastcall XwpParseAPMSMSettings(struct IXMLDOMNode *a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v6; // r8
  unsigned int SingleNode; // ebx
  struct IXMLDOMNode *v9[7]; // [rsp+20h] [rbp-38h] BYREF
  struct IXMLDOMNode *v10; // [rsp+78h] [rbp+20h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v9);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v10);
  if ( v6 )
    *v6 = 0;
  SingleNode = XcGetSingleNode(a1, L"WLANAPProfile:connectivity", v9);
  if ( SingleNode == 1168 )
    SingleNode = 1206;
  if ( SingleNode )
    goto LABEL_11;
  SingleNode = XwpParseAPConnectivitySettings(v9[0], a2);
  if ( SingleNode )
    goto LABEL_11;
  SingleNode = XcGetSingleNode(a1, L"WLANAPProfile:security", &v10);
  if ( SingleNode == 1168 )
    SingleNode = 1206;
  if ( SingleNode || (SingleNode = XwpParseAPSecuritySettings(v10)) != 0 )
  {
LABEL_11:
    if ( a3 )
      *a3 = 0;
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v10);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v9);
  return SingleNode;
}
