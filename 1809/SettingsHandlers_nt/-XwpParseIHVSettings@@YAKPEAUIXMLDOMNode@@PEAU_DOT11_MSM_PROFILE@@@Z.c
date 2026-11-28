/*
 * XREFs of ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x180240C20
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x18023FD3C (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800E6570 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x18023E9D4 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18023ECC4 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x18023ED74 (-XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18023F06C (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x18023F424 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XwpParseIHVSettings(struct IXMLDOMNode *a1, struct _DOT11_MSM_PROFILE *a2)
{
  unsigned __int8 *v3; // rsi
  struct IXMLDOMNode *v4; // r9
  unsigned int SingleNode; // eax
  unsigned int NodeXml; // ebx
  unsigned int NodeHexBinaryValue; // eax
  _BYTE *v8; // r12
  struct IXMLDOMNode *v9; // rcx
  unsigned int v10; // eax
  struct IXMLDOMNode *v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  struct IXMLDOMNode *v16; // rbx
  unsigned int NodeTypedValue; // eax
  unsigned int v18; // r14d
  LPCWSTR *v19; // r15
  unsigned __int8 *v21; // [rsp+20h] [rbp-58h] BYREF
  struct IXMLDOMNode *v22; // [rsp+28h] [rbp-50h] BYREF
  struct IXMLDOMNode *v23; // [rsp+30h] [rbp-48h] BYREF
  struct IXMLDOMNode *v24; // [rsp+38h] [rbp-40h] BYREF
  struct IXMLDOMNode *v25; // [rsp+40h] [rbp-38h] BYREF
  struct IXMLDOMNode *v26; // [rsp+48h] [rbp-30h] BYREF
  void *lpMem; // [rsp+50h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v29; // [rsp+B0h] [rbp+38h] BYREF
  struct IXMLDOMNode *v30; // [rsp+B8h] [rbp+40h] BYREF

  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v30);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v22);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v26);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v25);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v24);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v23);
  v3 = 0LL;
  lpMem = 0LL;
  v21 = 0LL;
  SingleNode = XcGetSingleNode(v4, L"WLANProfile:IHV", &v30);
  NodeXml = SingleNode;
  if ( SingleNode == 1168 )
  {
    NodeXml = 0;
    goto LABEL_38;
  }
  if ( !SingleNode )
  {
    NodeXml = XcGetSingleNode(v30, L"WLANProfile:OUIHeader", &v22);
    if ( !NodeXml )
    {
      NodeHexBinaryValue = XcGetNodeHexBinaryValue(v22, L"WLANProfile:OUI", (unsigned __int8 **)&lpMem, &v29);
      v8 = lpMem;
      NodeXml = NodeHexBinaryValue;
      if ( !NodeHexBinaryValue )
      {
        if ( v29 == 3 )
        {
          v9 = v22;
          *((_WORD *)a2 + 220) = *(_WORD *)lpMem;
          *((_BYTE *)a2 + 442) = v8[2];
          v10 = XcGetNodeHexBinaryValue(v9, L"WLANProfile:type", &v21, &v29);
          v3 = v21;
          NodeXml = v10;
          if ( !v10 )
          {
            if ( v29 == 1 )
            {
              v11 = v30;
              *((_BYTE *)a2 + 443) = *v21;
              v12 = XcGetSingleNode(v11, L"WLANProfile:connectivity", &v26);
              NodeXml = v12;
              if ( v12 )
              {
                if ( v12 != 1168 )
                  goto LABEL_34;
              }
              else
              {
                v13 = XcGetSingleNode(v26, L"*", &v25);
                NodeXml = v13;
                if ( v13 == 1168 )
                {
                  NodeXml = 1206;
                  goto LABEL_34;
                }
                if ( v13 )
                  goto LABEL_34;
                NodeXml = XcGetNodeXml(v25, (unsigned __int16 **)a2 + 51);
                if ( NodeXml )
                  goto LABEL_34;
                *((_DWORD *)a2 + 100) = 1;
              }
              v14 = XcGetSingleNode(v30, L"WLANProfile:security", &v24);
              NodeXml = v14;
              if ( v14 )
              {
                if ( v14 != 1168 )
                  goto LABEL_34;
              }
              else
              {
                v15 = XcGetSingleNode(v24, L"*", &v23);
                NodeXml = v15;
                if ( v15 == 1168 )
                {
                  NodeXml = 1206;
                  goto LABEL_34;
                }
                if ( v15 )
                  goto LABEL_34;
                NodeXml = XcGetNodeXml(v23, (unsigned __int16 **)a2 + 54);
                if ( NodeXml )
                  goto LABEL_34;
                *((_DWORD *)a2 + 106) = 1;
              }
              v16 = v30;
              VariantInit(&pvarg);
              NodeTypedValue = XcGetNodeTypedValue(v16, L"WLANProfile:useMSOneX", &pvarg);
              NodeXml = NodeTypedValue;
              if ( NodeTypedValue == 1168 )
              {
                *((_DWORD *)a2 + 107) = 0;
                NodeXml = 0;
              }
              else if ( !NodeTypedValue )
              {
                NodeXml = 1206;
                v18 = 0;
                v19 = (LPCWSTR *)&off_18029FF60;
                while ( lstrcmpW(*v19, pvarg.bstrVal) )
                {
                  ++v18;
                  v19 += 2;
                  if ( v18 >= 4 )
                    goto LABEL_33;
                }
                NodeXml = 0;
                *((_DWORD *)a2 + 107) = *((_DWORD *)&off_18029FF60 + 4 * v18 + 2);
              }
LABEL_33:
              VariantClear(&pvarg);
              goto LABEL_34;
            }
            NodeXml = 1206;
          }
        }
        else
        {
          NodeXml = 1206;
        }
      }
LABEL_34:
      if ( v8 )
        Xc_Process_user_free(v8);
      if ( v3 )
        Xc_Process_user_free(v3);
    }
  }
LABEL_38:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v23);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v24);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v25);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v26);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v22);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v30);
  return NodeXml;
}
