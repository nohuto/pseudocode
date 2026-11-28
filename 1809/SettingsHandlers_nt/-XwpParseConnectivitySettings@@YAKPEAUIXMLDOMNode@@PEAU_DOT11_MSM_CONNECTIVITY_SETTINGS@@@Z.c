/*
 * XREFs of ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x1802404AC
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x18023FD3C (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A948 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800E6570 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x18023E684 (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18023ECC4 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x18023EF64 (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18023F06C (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 */

__int64 __fastcall XwpParseConnectivitySettings(struct IXMLDOMNode *a1, struct _DOT11_MSM_CONNECTIVITY_SETTINGS *a2)
{
  struct IXMLDOMNode *v3; // r9
  unsigned int SingleNode; // eax
  unsigned int Nodes; // ebx
  int v6; // edi
  int v7; // ebp
  _DWORD *v8; // r12
  struct IXMLDOMNode *v9; // rbx
  unsigned int NodeTypedValue; // eax
  unsigned int v11; // esi
  LPCWSTR *v12; // r15
  struct IXMLDOMNodeList *v14; // [rsp+20h] [rbp-68h] BYREF
  struct IXMLDOMNode *v15; // [rsp+28h] [rbp-60h] BYREF
  VARIANTARG pvarg; // [rsp+30h] [rbp-58h] BYREF
  int v17; // [rsp+A0h] [rbp+18h] BYREF
  struct IXMLDOMNode *v18; // [rsp+A8h] [rbp+20h] BYREF

  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v15);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v18);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v14);
  SingleNode = XcGetSingleNode(v3, L"WLANProfile:MSM/WLANProfile:connectivity", &v15);
  Nodes = SingleNode;
  if ( SingleNode == 1168 )
  {
    Nodes = 0;
    *(_DWORD *)a2 = 0;
  }
  else if ( !SingleNode )
  {
    Nodes = XcGetNodes(v15, L"WLANProfile:phyType", &v14, &v17);
    if ( !Nodes )
    {
      v6 = v17;
      if ( v17 <= 32 )
      {
        v7 = 0;
        if ( v17 <= 0 )
        {
LABEL_20:
          *(_DWORD *)a2 = v6;
        }
        else
        {
          v8 = (_DWORD *)((char *)a2 + 4);
          while ( 1 )
          {
            Nodes = XcGetItem(v14, (unsigned int)v7, &v18);
            if ( Nodes )
              break;
            v9 = v18;
            VariantInit(&pvarg);
            NodeTypedValue = XcGetNodeTypedValue(v9, L".", &pvarg);
            Nodes = NodeTypedValue;
            if ( NodeTypedValue == 1168 )
            {
              Nodes = 1206;
            }
            else if ( !NodeTypedValue )
            {
              Nodes = 1206;
              v11 = 0;
              v12 = (LPCWSTR *)&off_1802B9970;
              while ( lstrcmpW(*v12, pvarg.bstrVal) )
              {
                ++v11;
                v12 += 2;
                if ( v11 >= 7 )
                  goto LABEL_18;
              }
              Nodes = 0;
              *v8 = *((_DWORD *)&off_1802B9970 + 4 * v11 + 2);
            }
LABEL_18:
            VariantClear(&pvarg);
            if ( Nodes )
              break;
            Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v18);
            ++v7;
            ++v8;
            if ( v7 >= v6 )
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
