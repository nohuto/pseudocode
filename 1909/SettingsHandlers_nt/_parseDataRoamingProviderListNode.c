/*
 * XREFs of _parseDataRoamingProviderListNode @ 0x18020E8B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _parseProviderNode @ 0x18020EF78 (_parseProviderNode.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x180210E4C (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x18021172C (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     WwanMemAlloc @ 0x18022F904 (WwanMemAlloc.c)
 */

__int64 __fastcall parseDataRoamingProviderListNode(struct IXMLDOMNode *a1, _QWORD *a2)
{
  struct IXMLDOMNode *v3; // r10
  const unsigned __int16 *v4; // rdx
  int v5; // r9d
  DWORD Nodes; // ebx
  int v7; // edi
  int *v8; // rax
  int v9; // esi
  struct IXMLDOMNode *v11; // [rsp+20h] [rbp-28h] BYREF
  struct IXMLDOMNodeList *v12[4]; // [rsp+28h] [rbp-20h] BYREF
  int v13; // [rsp+68h] [rbp+20h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v12);
  v4 = L"MBNProfileV4:Provider";
  if ( !v5 )
    v4 = L"MBNProfile:Provider";
  Nodes = XcGetNodes(v3, v4, v12, &v13);
  if ( !Nodes )
  {
    v7 = v13;
    if ( v13 > 0 )
    {
      if ( 56 * (unsigned __int64)(unsigned int)v13 > 0xFFFFFFFF )
      {
        Nodes = 87;
      }
      else
      {
        v8 = (int *)WwanMemAlloc((unsigned int)(56 * v13 + 4));
        a2[560] = v8;
        if ( v8 )
        {
          v9 = 0;
          *v8 = v7;
          if ( v7 <= 0 )
          {
LABEL_13:
            Nodes = 0;
          }
          else
          {
            while ( 1 )
            {
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v11);
              Nodes = XcGetItem(v12[0], v9, &v11);
              if ( Nodes )
                break;
              Nodes = parseProviderNode(v11, (unsigned __int16 *)(56LL * v9 + a2[560] + 4LL));
              if ( Nodes )
                break;
              ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v11);
              if ( ++v9 >= v7 )
                goto LABEL_13;
            }
            ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v11);
          }
        }
        else
        {
          Nodes = GetLastError();
        }
      }
    }
    else
    {
      Nodes = 1206;
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v12);
  return Nodes;
}
