/*
 * XREFs of _parsePurposeGroupsNode @ 0x18020E1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102578 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _parsePurposeGroupGuidNode @ 0x18020E124 (_parsePurposeGroupGuidNode.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x18020FF5C (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x18021083C (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 */

__int64 __fastcall parsePurposeGroupsNode(struct IXMLDOMNode *a1, _DWORD *a2)
{
  struct IXMLDOMNode *v3; // r10
  unsigned int Nodes; // ebx
  int v5; // edi
  int v6; // esi
  struct IXMLDOMNode *v8; // [rsp+20h] [rbp-18h] BYREF
  struct IXMLDOMNodeList *v9[2]; // [rsp+28h] [rbp-10h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v9);
  Nodes = XcGetNodes(v3, L"MBNProfileV4:PurposeGroupGuid", v9, (int *)&v8);
  if ( !Nodes )
  {
    v5 = (int)v8;
    if ( (unsigned int)((_DWORD)v8 - 1) > 9 )
    {
      Nodes = 1206;
    }
    else
    {
      v6 = 0;
      a2[1160] = (_DWORD)v8;
      if ( v5 <= 0 )
      {
LABEL_7:
        Nodes = 0;
      }
      else
      {
        while ( 1 )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v8);
          Nodes = XcGetItem(v9[0], v6, &v8);
          if ( Nodes )
            break;
          Nodes = parsePurposeGroupGuidNode(v8, (IID *)&a2[4 * v6 + 1161]);
          if ( Nodes )
            break;
          ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v8);
          if ( ++v6 >= v5 )
            goto LABEL_7;
        }
        ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v8);
      }
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v9);
  return Nodes;
}
