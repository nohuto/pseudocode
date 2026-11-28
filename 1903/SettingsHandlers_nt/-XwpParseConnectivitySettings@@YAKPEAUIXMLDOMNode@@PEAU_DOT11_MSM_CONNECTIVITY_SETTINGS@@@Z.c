/*
 * XREFs of ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x180211C80
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180211614 (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180031B70 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102578 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x18020FF5C (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021059C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x18021083C (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180210944 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 */

__int64 __fastcall XwpParseConnectivitySettings(struct IXMLDOMNode *a1, struct _DOT11_MSM_CONNECTIVITY_SETTINGS *a2)
{
  struct IXMLDOMNode *v3; // r9
  unsigned int SingleNode; // eax
  unsigned int Nodes; // ebx
  int v6; // edi
  unsigned int v7; // r15d
  char *v8; // r14
  LPCWSTR *v9; // r13
  struct IXMLDOMNode *v10; // rbx
  unsigned int v11; // r14d
  __int64 v12; // rax
  struct IXMLDOMNodeList *v14; // [rsp+20h] [rbp-30h] BYREF
  struct IXMLDOMNode *v15; // [rsp+28h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+30h] [rbp-20h] BYREF
  char *v17; // [rsp+A0h] [rbp+50h] BYREF
  struct IXMLDOMNode *v18; // [rsp+A8h] [rbp+58h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v15);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v18);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v14);
  SingleNode = XcGetSingleNode(v3, L"WLANProfile:MSM/WLANProfile:connectivity", &v15);
  Nodes = SingleNode;
  if ( SingleNode == 1168 )
  {
    Nodes = 0;
    *(_DWORD *)a2 = 0;
  }
  else if ( !SingleNode )
  {
    Nodes = XcGetNodes(v15, L"WLANProfile:phyType", &v14, (int *)&v17);
    if ( !Nodes )
    {
      v6 = (int)v17;
      if ( (int)v17 <= 32 )
      {
        v7 = 0;
        if ( (int)v17 <= 0 )
        {
LABEL_20:
          *(_DWORD *)a2 = v6;
        }
        else
        {
          v8 = (char *)a2 + 4;
          v17 = (char *)a2 + 4;
          v9 = (LPCWSTR *)&off_18026AB10;
          while ( 1 )
          {
            Nodes = XcGetItem(v14, v7, &v18);
            if ( Nodes )
              break;
            v10 = v18;
            VariantInit(&pvarg);
            Nodes = XcGetNodeTypedValue(v10, L".", &pvarg);
            if ( Nodes == 1168 )
              Nodes = 1206;
            if ( !Nodes )
            {
              Nodes = 1206;
              v11 = 0;
              while ( lstrcmpW(*v9, pvarg.bstrVal) )
              {
                ++v11;
                v9 += 2;
                if ( v11 >= 7 )
                {
                  v8 = v17;
                  v9 = (LPCWSTR *)&off_18026AB10;
                  goto LABEL_18;
                }
              }
              v12 = v11;
              v9 = (LPCWSTR *)&off_18026AB10;
              v8 = v17;
              Nodes = 0;
              *(_DWORD *)v17 = *((_DWORD *)&off_18026AB10 + 4 * v12 + 2);
            }
LABEL_18:
            VariantClear(&pvarg);
            if ( Nodes )
              break;
            Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v18);
            v8 += 4;
            ++v7;
            v17 = v8;
            if ( (int)v7 >= v6 )
              goto LABEL_20;
          }
        }
      }
      else
      {
        Nodes = 1206;
      }
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v14);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v18);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v15);
  return Nodes;
}
