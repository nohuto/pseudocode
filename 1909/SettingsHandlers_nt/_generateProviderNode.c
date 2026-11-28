/*
 * XREFs of _generateProviderNode @ 0x18020D330
 * Callers:
 *     _generateDataRoamingProviderListNode @ 0x18020CC94 (_generateDataRoamingProviderListNode.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x180210270 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 */

__int64 __fastcall generateProviderNode(struct IXMLDOMDocument2 *a1, __int64 a2, const unsigned __int16 *a3)
{
  struct IXMLDOMNode *v5; // rdx
  const unsigned __int16 *v6; // rdi
  int v7; // r9d
  unsigned int v8; // ebx
  struct IXMLDOMNode *v10[3]; // [rsp+30h] [rbp-18h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v10);
  v6 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( !v7 )
    v6 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  v8 = XcAddChildElement(a1, v5, L"Provider", v6, 0LL, v10);
  if ( !v8 )
  {
    v8 = XcAddChildElement(a1, v10[0], L"ProviderID", v6, a3, 0LL);
    if ( !v8 )
      v8 = XcAddChildElement(a1, v10[0], (const unsigned __int16 *)&stru_18029EFB8, v6, a3 + 7, 0LL);
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v10);
  return v8;
}
