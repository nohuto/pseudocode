/*
 * XREFs of _generateDataRoamingProviderListNode @ 0x18020BDA4
 * Callers:
 *     _generateRootNode @ 0x18020C628 (_generateRootNode.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102578 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _generateProviderNode @ 0x18020C440 (_generateProviderNode.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x18020F380 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 */

__int64 __fastcall generateDataRoamingProviderListNode(struct IXMLDOMDocument2 *a1, __int64 a2, _DWORD *a3, int a4)
{
  struct IXMLDOMNode *v7; // rdx
  unsigned int v8; // ebx
  const unsigned __int16 *v9; // r9
  unsigned int ProviderNode; // eax
  int v11; // edi
  struct IXMLDOMNode *v13[3]; // [rsp+30h] [rbp-18h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v13);
  v8 = 0;
  v9 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( !a4 )
    v9 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  ProviderNode = XcAddChildElement(a1, v7, L"DataRoamingPartners", v9, 0LL, v13);
  if ( ProviderNode )
  {
LABEL_8:
    v8 = ProviderNode;
    goto LABEL_9;
  }
  v11 = 0;
  if ( *a3 )
  {
    do
    {
      ProviderNode = generateProviderNode(a1);
      if ( ProviderNode )
        goto LABEL_8;
    }
    while ( (unsigned int)++v11 < *a3 );
  }
LABEL_9:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v13);
  return v8;
}
