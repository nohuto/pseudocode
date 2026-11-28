/*
 * XREFs of ?XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180230198
 * Callers:
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x18022F990 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x180210F90 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021148C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180211834 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 */

__int64 __fastcall XopParseSingleSignOn(struct IXMLDOMNode *a1, struct _ONEX_CONNECTION_PROFILE *a2, unsigned int *a3)
{
  struct IXMLDOMNode *v4; // r9
  unsigned int SingleNode; // eax
  unsigned int NodeTypedValue; // ebx
  struct IXMLDOMNode *v7; // rbx
  LPCWSTR *v8; // r14
  unsigned int v9; // esi
  int v10; // esi
  struct IXMLDOMNode *v11; // rcx
  int v12; // esi
  struct IXMLDOMNode *v13; // rbx
  unsigned int v14; // eax
  LPCWSTR *v15; // r15
  unsigned int v16; // r14d
  int v17; // esi
  struct IXMLDOMNode *v18; // rbx
  unsigned int v19; // eax
  unsigned int v20; // r14d
  LPCWSTR *v21; // r15
  VARIANTARG pvarg; // [rsp+40h] [rbp-20h] BYREF
  unsigned int *v24; // [rsp+B0h] [rbp+50h] BYREF
  struct IXMLDOMNode *v25; // [rsp+B8h] [rbp+58h] BYREF

  v24 = a3;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v25);
  SingleNode = XcGetSingleNode(v4, L"OneX:singleSignOn", &v25);
  NodeTypedValue = SingleNode;
  if ( SingleNode == 1168 )
  {
    NodeTypedValue = 0;
  }
  else if ( !SingleNode )
  {
    v7 = v25;
    VariantInit(&pvarg);
    NodeTypedValue = XcGetNodeTypedValue(v7, L"OneX:type", &pvarg);
    if ( NodeTypedValue == 1168 )
      NodeTypedValue = 1206;
    if ( NodeTypedValue )
    {
LABEL_10:
      v10 = (int)v24;
    }
    else
    {
      NodeTypedValue = 1206;
      v8 = (LPCWSTR *)&off_18026BF10;
      v9 = 0;
      while ( lstrcmpW(*v8, pvarg.bstrVal) )
      {
        ++v9;
        v8 += 2;
        if ( v9 >= 2 )
          goto LABEL_10;
      }
      NodeTypedValue = 0;
      v10 = *((_DWORD *)&off_18026BF10 + 4 * v9 + 2);
    }
    VariantClear(&pvarg);
    if ( !NodeTypedValue )
    {
      v11 = v25;
      *((_DWORD *)a2 + 3) |= v10;
      *((_DWORD *)a2 + 2) |= 1u;
      NodeTypedValue = XcGetNodeDWORDValue(v11, L"OneX:maxDelay", (unsigned int *)a2 + 11, 1u, 0x78u, 1, 0, (int *)&v24);
      if ( !NodeTypedValue )
      {
        v12 = (int)v24;
        if ( (_DWORD)v24 )
          *((_DWORD *)a2 + 2) |= 0x100u;
        v13 = v25;
        VariantInit(&pvarg);
        v14 = XcGetNodeTypedValue(v13, L"OneX:allowAdditionalDialogs", &pvarg);
        NodeTypedValue = v14;
        if ( v14 == 1168 )
        {
          *((_DWORD *)a2 + 13) = 0;
          NodeTypedValue = 0;
          v12 = 0;
          LODWORD(v24) = 0;
        }
        else if ( !v14 )
        {
          NodeTypedValue = 1206;
          v15 = (LPCWSTR *)&off_180256EE0;
          v16 = 0;
          while ( lstrcmpW(*v15, pvarg.bstrVal) )
          {
            ++v16;
            v15 += 2;
            if ( v16 >= 4 )
              goto LABEL_24;
          }
          v12 = 1;
          LODWORD(v24) = 1;
          NodeTypedValue = 0;
          *((_DWORD *)a2 + 13) = *((_DWORD *)&off_180256EE0 + 4 * v16 + 2);
        }
LABEL_24:
        VariantClear(&pvarg);
        if ( !NodeTypedValue )
        {
          if ( v12 )
            *((_DWORD *)a2 + 2) |= 0x200u;
          NodeTypedValue = XcGetNodeDWORDValue(
                             v25,
                             L"OneX:maxDelayWithAdditionalDialogs",
                             (unsigned int *)a2 + 12,
                             1u,
                             0x78u,
                             1,
                             0,
                             (int *)&v24);
          if ( !NodeTypedValue )
          {
            v17 = (int)v24;
            if ( (_DWORD)v24 )
              *((_DWORD *)a2 + 2) |= 0x400u;
            v18 = v25;
            VariantInit(&pvarg);
            v19 = XcGetNodeTypedValue(v18, L"OneX:userBasedVirtualLan", &pvarg);
            NodeTypedValue = v19;
            if ( v19 == 1168 )
            {
              *((_DWORD *)a2 + 14) = 0;
              NodeTypedValue = 0;
              v17 = 0;
            }
            else if ( !v19 )
            {
              NodeTypedValue = 1206;
              v20 = 0;
              v21 = (LPCWSTR *)&off_180256EE0;
              while ( lstrcmpW(*v21, pvarg.bstrVal) )
              {
                ++v20;
                v21 += 2;
                if ( v20 >= 4 )
                  goto LABEL_38;
              }
              v17 = 1;
              NodeTypedValue = 0;
              *((_DWORD *)a2 + 14) = *((_DWORD *)&off_180256EE0 + 4 * v20 + 2);
            }
LABEL_38:
            VariantClear(&pvarg);
            if ( !NodeTypedValue && v17 )
              *((_DWORD *)a2 + 2) |= 0x800u;
          }
        }
      }
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v25);
  return NodeTypedValue;
}
