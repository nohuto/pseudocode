/*
 * XREFs of ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x1802132BC
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180212504 (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x18021119C (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021148C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x18021153C (-XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180211834 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180211BD0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XwpParseIHVSettings(struct IXMLDOMNode *a1, struct _DOT11_MSM_PROFILE *a2)
{
  unsigned __int8 *v3; // r14
  struct IXMLDOMNode *v4; // r9
  unsigned int SingleNode; // eax
  unsigned int NodeXml; // ebx
  unsigned int NodeHexBinaryValue; // eax
  _BYTE *v8; // r12
  struct IXMLDOMNode *v9; // rcx
  unsigned int v10; // eax
  struct IXMLDOMNode *v11; // rcx
  struct IXMLDOMNode *v12; // rbx
  unsigned int NodeTypedValue; // eax
  LPCWSTR *v14; // r15
  unsigned int v15; // edi
  unsigned __int8 *v17; // [rsp+20h] [rbp-50h] BYREF
  struct IXMLDOMNode *v18; // [rsp+28h] [rbp-48h] BYREF
  struct IXMLDOMNode *v19; // [rsp+30h] [rbp-40h] BYREF
  struct IXMLDOMNode *v20; // [rsp+38h] [rbp-38h] BYREF
  struct IXMLDOMNode *v21; // [rsp+40h] [rbp-30h] BYREF
  struct IXMLDOMNode *v22; // [rsp+48h] [rbp-28h] BYREF
  void *lpMem; // [rsp+50h] [rbp-20h] BYREF
  VARIANTARG pvarg; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v25; // [rsp+C0h] [rbp+50h] BYREF
  struct IXMLDOMNode *v26; // [rsp+C8h] [rbp+58h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v26);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v18);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v22);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v21);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v20);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v19);
  lpMem = 0LL;
  v17 = 0LL;
  v3 = 0LL;
  SingleNode = XcGetSingleNode(v4, L"WLANProfile:IHV", &v26);
  NodeXml = SingleNode;
  if ( SingleNode == 1168 )
  {
    NodeXml = 0;
    goto LABEL_42;
  }
  if ( !SingleNode )
  {
    NodeXml = XcGetSingleNode(v26, L"WLANProfile:OUIHeader", &v18);
    if ( !NodeXml )
    {
      NodeHexBinaryValue = XcGetNodeHexBinaryValue(v18, L"WLANProfile:OUI", (unsigned __int8 **)&lpMem, &v25);
      v8 = lpMem;
      NodeXml = NodeHexBinaryValue;
      if ( !NodeHexBinaryValue )
      {
        if ( v25 == 3 )
        {
          v9 = v18;
          *((_WORD *)a2 + 220) = *(_WORD *)lpMem;
          *((_BYTE *)a2 + 442) = v8[2];
          v10 = XcGetNodeHexBinaryValue(v9, L"WLANProfile:type", &v17, &v25);
          v3 = v17;
          NodeXml = v10;
          if ( v10 )
            goto LABEL_38;
          if ( v25 == 1 )
          {
            v11 = v26;
            *((_BYTE *)a2 + 443) = *v17;
            NodeXml = XcGetSingleNode(v11, L"WLANProfile:connectivity", &v22);
            if ( NodeXml )
            {
              if ( NodeXml == 1168 )
                NodeXml = 0;
              if ( NodeXml )
                goto LABEL_38;
            }
            else
            {
              NodeXml = XcGetSingleNode(v22, L"*", &v21);
              if ( NodeXml == 1168 )
                NodeXml = 1206;
              if ( NodeXml )
                goto LABEL_38;
              NodeXml = XcGetNodeXml(v21, (unsigned __int16 **)a2 + 51);
              if ( NodeXml )
                goto LABEL_38;
              *((_DWORD *)a2 + 100) = 1;
            }
            NodeXml = XcGetSingleNode(v26, L"WLANProfile:security", &v20);
            if ( NodeXml )
            {
              if ( NodeXml == 1168 )
                NodeXml = 0;
              if ( NodeXml )
                goto LABEL_38;
            }
            else
            {
              NodeXml = XcGetSingleNode(v20, L"*", &v19);
              if ( NodeXml == 1168 )
                NodeXml = 1206;
              if ( NodeXml )
                goto LABEL_38;
              NodeXml = XcGetNodeXml(v19, (unsigned __int16 **)a2 + 54);
              if ( NodeXml )
                goto LABEL_38;
              *((_DWORD *)a2 + 106) = 1;
            }
            v12 = v26;
            VariantInit(&pvarg);
            NodeTypedValue = XcGetNodeTypedValue(v12, L"WLANProfile:useMSOneX", &pvarg);
            NodeXml = NodeTypedValue;
            if ( NodeTypedValue == 1168 )
            {
              *((_DWORD *)a2 + 107) = 0;
            }
            else
            {
              if ( NodeTypedValue )
              {
LABEL_37:
                VariantClear(&pvarg);
                goto LABEL_38;
              }
              NodeXml = 1206;
              v14 = (LPCWSTR *)&off_180256EE0;
              v15 = 0;
              while ( lstrcmpW(*v14, pvarg.bstrVal) )
              {
                ++v15;
                v14 += 2;
                if ( v15 >= 4 )
                  goto LABEL_37;
              }
              *((_DWORD *)a2 + 107) = *((_DWORD *)&off_180256EE0 + 4 * v15 + 2);
            }
            NodeXml = 0;
            goto LABEL_37;
          }
        }
        NodeXml = 1206;
      }
LABEL_38:
      if ( v8 )
        Xc_Process_user_free(v8);
      if ( v3 )
        Xc_Process_user_free(v3);
    }
  }
LABEL_42:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v19);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v20);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v21);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v22);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v18);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v26);
  return NodeXml;
}
