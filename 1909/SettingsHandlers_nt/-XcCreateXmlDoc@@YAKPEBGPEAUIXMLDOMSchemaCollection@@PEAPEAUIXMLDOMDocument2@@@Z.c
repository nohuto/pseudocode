/*
 * XREFs of ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x180210B5C
 * Callers:
 *     _loadProfileXml @ 0x18020E650 (_loadProfileXml.c)
 *     WwanProfileGenerateXml @ 0x18020FEA8 (WwanProfileGenerateXml.c)
 *     ?XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x18021162C (-XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     WpCreateXmlDoc @ 0x180211DF4 (WpCreateXmlDoc.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x180210144 (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComVariant@ATL@@PEBG@Z @ 0x1802101A4 (-AtlAssignNoThrow@@YAXAEAVCComVariant@ATL@@PEBG@Z.c)
 */

__int64 __fastcall XcCreateXmlDoc(OLECHAR *psz, struct IXMLDOMSchemaCollection *a2, struct IXMLDOMDocument2 **a3)
{
  OLECHAR *v6; // rbx
  HRESULT v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  struct IXMLDOMDocument2 *v14; // rcx
  BSTR v16; // [rsp+38h] [rbp-29h] BYREF
  VARIANTARG v17; // [rsp+40h] [rbp-21h] BYREF
  VARIANTARG pvarg; // [rsp+58h] [rbp-9h] BYREF
  VARIANTARG v19; // [rsp+78h] [rbp+17h] BYREF
  LPVOID ppv; // [rsp+E0h] [rbp+7Fh] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&ppv);
  v6 = 0LL;
  v16 = 0LL;
  VariantInit(&pvarg);
  VariantInit(&v17);
  v7 = CoCreateInstance(&CLSID_DOMDocument60, 0LL, 1u, &IID_IXMLDOMDocument2, &ppv);
  v8 = v7;
  if ( v7 >= 0 )
    goto LABEL_5;
  if ( (v7 & 0x1FFF0000) == 0x70000 )
    v8 = (unsigned __int16)v7;
  if ( !v8 )
  {
LABEL_5:
    v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 504LL))(ppv, 0LL);
    v8 = v9;
    if ( v9 < 0 )
    {
      if ( (v9 & 0x1FFF0000) == 0x70000 )
        v8 = (unsigned __int16)v9;
      if ( v8 )
        goto LABEL_26;
    }
    else
    {
      v8 = 0;
    }
    if ( psz )
    {
      AtlAssignNoThrow(&v16, (const OLECHAR *)L"SelectionNamespaces");
      AtlAssignNoThrow((struct ATL::CComVariant *)&pvarg, psz);
      v6 = v16;
      v8 = 8;
      if ( !v16 || pvarg.vt != 8 || !pvarg.llVal )
        goto LABEL_26;
      v10 = *(_QWORD *)ppv;
      v19 = pvarg;
      v11 = (*(__int64 (__fastcall **)(LPVOID, BSTR, VARIANTARG *))(v10 + 640))(ppv, v16, &v19);
      v8 = v11;
      if ( v11 < 0 )
      {
        if ( (v11 & 0x1FFF0000) == 0x70000 )
          v8 = (unsigned __int16)v11;
        if ( v8 )
          goto LABEL_26;
      }
      else
      {
        v8 = 0;
      }
    }
    if ( !a2 )
    {
LABEL_25:
      v14 = (struct IXMLDOMDocument2 *)ppv;
      ppv = 0LL;
      *a3 = v14;
      goto LABEL_26;
    }
    VariantClear(&v17);
    v17.llVal = (LONGLONG)a2;
    v17.vt = 9;
    ((void (__fastcall *)(struct IXMLDOMSchemaCollection *))a2->lpVtbl->AddRef)(a2);
    v12 = *(_QWORD *)ppv;
    v19 = v17;
    v13 = (*(__int64 (__fastcall **)(LPVOID, VARIANTARG *))(v12 + 624))(ppv, &v19);
    v8 = v13;
    if ( v13 >= 0 )
    {
      v8 = 0;
      goto LABEL_25;
    }
    if ( (v13 & 0x1FFF0000) == 0x70000 )
      v8 = (unsigned __int16)v13;
    if ( !v8 )
      goto LABEL_25;
  }
LABEL_26:
  VariantClear(&v17);
  VariantClear(&pvarg);
  SysFreeString(v6);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&ppv);
  return v8;
}
