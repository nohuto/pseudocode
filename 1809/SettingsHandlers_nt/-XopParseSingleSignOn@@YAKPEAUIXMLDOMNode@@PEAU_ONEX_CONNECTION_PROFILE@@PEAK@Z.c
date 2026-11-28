/*
 * XREFs of ?XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180268B34
 * Callers:
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802682E0 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800E6570 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x18023E7C8 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18023ECC4 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18023F06C (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 */

__int64 __fastcall XopParseSingleSignOn(struct IXMLDOMNode *a1, struct _ONEX_CONNECTION_PROFILE *a2, unsigned int *a3)
{
  struct IXMLDOMNode *v4; // r9
  unsigned int SingleNode; // eax
  unsigned int NodeDWORDValue; // ebx
  struct IXMLDOMNode *v7; // rbx
  unsigned int NodeTypedValue; // eax
  LPCWSTR *v9; // r15
  unsigned int v10; // r14d
  struct IXMLDOMNode *v11; // rcx
  int v12; // r14d
  struct IXMLDOMNode *v13; // rbx
  unsigned int v14; // eax
  unsigned int v15; // r15d
  LPCWSTR *v16; // r12
  int v17; // r14d
  struct IXMLDOMNode *v18; // rbx
  unsigned int v19; // eax
  unsigned int v20; // r15d
  LPCWSTR *v21; // r12
  VARIANTARG pvarg; // [rsp+40h] [rbp-30h] BYREF
  unsigned int *v24; // [rsp+A0h] [rbp+30h] BYREF
  struct IXMLDOMNode *v25; // [rsp+A8h] [rbp+38h] BYREF

  v24 = a3;
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v25);
  SingleNode = XcGetSingleNode(v4, L"OneX:singleSignOn", &v25);
  NodeDWORDValue = SingleNode;
  if ( SingleNode == 1168 )
  {
    NodeDWORDValue = 0;
    goto LABEL_42;
  }
  if ( !SingleNode )
  {
    v7 = v25;
    VariantInit(&pvarg);
    NodeTypedValue = XcGetNodeTypedValue(v7, L"OneX:type", &pvarg);
    NodeDWORDValue = NodeTypedValue;
    if ( NodeTypedValue == 1168 )
    {
      NodeDWORDValue = 1206;
    }
    else if ( !NodeTypedValue )
    {
      NodeDWORDValue = 1206;
      v9 = (LPCWSTR *)&off_1802BAB30;
      v10 = 0;
      while ( lstrcmpW(*v9, pvarg.bstrVal) )
      {
        ++v10;
        v9 += 2;
        if ( v10 >= 2 )
          goto LABEL_12;
      }
      NodeDWORDValue = 0;
      LODWORD(v24) = *((_DWORD *)&off_1802BAB30 + 4 * v10 + 2);
    }
LABEL_12:
    VariantClear(&pvarg);
    if ( !NodeDWORDValue )
    {
      *((_DWORD *)a2 + 3) |= (unsigned int)v24;
      v11 = v25;
      *((_DWORD *)a2 + 2) |= 1u;
      NodeDWORDValue = XcGetNodeDWORDValue(v11, L"OneX:maxDelay", (unsigned int *)a2 + 11, 1u, 0x78u, 1, 0, (int *)&v24);
      if ( !NodeDWORDValue )
      {
        v12 = (int)v24;
        if ( (_DWORD)v24 )
          *((_DWORD *)a2 + 2) |= 0x100u;
        v13 = v25;
        VariantInit(&pvarg);
        v14 = XcGetNodeTypedValue(v13, L"OneX:allowAdditionalDialogs", &pvarg);
        NodeDWORDValue = v14;
        if ( v14 == 1168 )
        {
          NodeDWORDValue = 0;
          *((_DWORD *)a2 + 13) = 0;
          v12 = 0;
        }
        else
        {
          if ( v14 )
          {
LABEL_25:
            VariantClear(&pvarg);
            if ( !NodeDWORDValue )
            {
              if ( v12 )
                *((_DWORD *)a2 + 2) |= 0x200u;
              NodeDWORDValue = XcGetNodeDWORDValue(
                                 v25,
                                 L"OneX:maxDelayWithAdditionalDialogs",
                                 (unsigned int *)a2 + 12,
                                 1u,
                                 0x78u,
                                 1,
                                 0,
                                 (int *)&v24);
              if ( !NodeDWORDValue )
              {
                v17 = (int)v24;
                if ( (_DWORD)v24 )
                  *((_DWORD *)a2 + 2) |= 0x400u;
                v18 = v25;
                VariantInit(&pvarg);
                v19 = XcGetNodeTypedValue(v18, L"OneX:userBasedVirtualLan", &pvarg);
                NodeDWORDValue = v19;
                if ( v19 == 1168 )
                {
                  NodeDWORDValue = 0;
                  *((_DWORD *)a2 + 14) = 0;
                  v17 = 0;
                }
                else if ( !v19 )
                {
                  NodeDWORDValue = 1206;
                  v20 = 0;
                  v21 = (LPCWSTR *)&off_18029FF60;
                  while ( lstrcmpW(*v21, pvarg.bstrVal) )
                  {
                    ++v20;
                    v21 += 2;
                    if ( v20 >= 4 )
                      goto LABEL_39;
                  }
                  NodeDWORDValue = 0;
                  v17 = 1;
                  *((_DWORD *)a2 + 14) = *((_DWORD *)&off_18029FF60 + 4 * v20 + 2);
                }
LABEL_39:
                VariantClear(&pvarg);
                if ( !NodeDWORDValue && v17 )
                  *((_DWORD *)a2 + 2) |= 0x800u;
              }
            }
            goto LABEL_42;
          }
          NodeDWORDValue = 1206;
          v15 = 0;
          v16 = (LPCWSTR *)&off_18029FF60;
          while ( lstrcmpW(*v16, pvarg.bstrVal) )
          {
            ++v15;
            v16 += 2;
            if ( v15 >= 4 )
              goto LABEL_25;
          }
          v12 = 1;
          NodeDWORDValue = 0;
          *((_DWORD *)a2 + 13) = *((_DWORD *)&off_18029FF60 + 4 * v15 + 2);
        }
        LODWORD(v24) = v12;
        goto LABEL_25;
      }
    }
  }
LABEL_42:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v25);
  return NodeDWORDValue;
}
