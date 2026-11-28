/*
 * XREFs of WpParseProfileXmlDoc @ 0x180212214
 * Callers:
 *     WpParseProfileXml @ 0x180212100 (WpParseProfileXml.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180211834 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     WpParseAPProfileNode @ 0x180211ED4 (WpParseAPProfileNode.c)
 *     WpParseProfileNode @ 0x180211FEC (WpParseProfileNode.c)
 */

__int64 __fastcall WpParseProfileXmlDoc(struct IXMLDOMNode *a1, _QWORD *a2, struct IXMLDOMNode *a3, int *a4)
{
  int v7; // edi
  unsigned int SingleNode; // eax
  unsigned int v9; // ebx
  unsigned int v10; // eax
  _BYTE v12[512]; // [rsp+20h] [rbp-228h] BYREF
  int v13; // [rsp+220h] [rbp-28h]
  struct IXMLDOMNode *v14; // [rsp+260h] [rbp+18h] BYREF

  v14 = a3;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v14);
  memset_0(v12, 0, 0x204uLL);
  v7 = 0;
  if ( a2 )
    *a2 = 0LL;
  if ( a4 )
    *a4 = 0;
  SingleNode = XcGetSingleNode(a1, L"WLANProfile:WLANProfile", &v14);
  v9 = SingleNode;
  if ( SingleNode )
  {
    if ( SingleNode != 1168 )
      goto LABEL_14;
    v9 = XcGetSingleNode(a1, L"WLANAPProfile:WLANAPProfile", &v14);
    if ( v9 == 1168 )
    {
      v9 = 1206;
      v7 = 524290;
    }
    if ( v9 )
      goto LABEL_14;
    v10 = WpParseAPProfileNode(v14, a2, (__int64)v12);
  }
  else
  {
    v10 = WpParseProfileNode(v14, a2, (__int64)v12);
  }
  v9 = v10;
  if ( !v10 )
    goto LABEL_16;
  v7 = v13;
LABEL_14:
  if ( a4 )
    *a4 = v7;
LABEL_16:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v14);
  return v9;
}
