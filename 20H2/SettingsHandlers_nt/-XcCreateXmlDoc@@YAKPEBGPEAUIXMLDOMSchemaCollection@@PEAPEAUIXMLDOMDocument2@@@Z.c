/*
 * XREFs of ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x1802035F8
 * Callers:
 *     WwanProfileLoadXml @ 0x1801FFC40 (WwanProfileLoadXml.c)
 *     WwanProfileGenerateXml @ 0x180201464 (WwanProfileGenerateXml.c)
 *     ?XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x1802046E4 (-XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     WpCreateXmlDoc @ 0x1802052EC (WpCreateXmlDoc.c)
 * Callees:
 *     ?AtlAssignNoThrow@@YAXAEAVCComVariant@ATL@@PEBG@Z @ 0x180205180 (-AtlAssignNoThrow@@YAXAEAVCComVariant@ATL@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XcCreateXmlDoc(OLECHAR *psz, struct IXMLDOMSchemaCollection *a2, struct IXMLDOMDocument2 **a3)
{
  OLECHAR *v6; // rbx
  HRESULT v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  BSTR v10; // rdi
  int v11; // eax
  int v12; // eax
  struct IXMLDOMDocument2 *v13; // rax
  VARIANTARG pvarg; // [rsp+40h] [rbp-21h] BYREF
  VARIANTARG v16; // [rsp+58h] [rbp-9h] BYREF
  VARIANTARG v17; // [rsp+78h] [rbp+17h] BYREF
  LPVOID ppv; // [rsp+E0h] [rbp+7Fh] BYREF

  ppv = 0LL;
  v6 = 0LL;
  VariantInit(&pvarg);
  VariantInit(&v16);
  v7 = CoCreateInstance(&CLSID_DOMDocument60, 0LL, 1u, &IID_IXMLDOMDocument2, &ppv);
  v8 = v7;
  if ( (v7 & 0x1FFF0000) == 0x70000 )
    v8 = (unsigned __int16)v7;
  if ( v7 >= 0 )
    v8 = 0;
  if ( !v8 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 504LL))(ppv, 0LL);
    v8 = v9;
    if ( (v9 & 0x1FFF0000) == 0x70000 )
      v8 = (unsigned __int16)v9;
    if ( v9 >= 0 )
      v8 = 0;
    if ( !v8 )
    {
      if ( !psz )
        goto LABEL_29;
      SysFreeString(0LL);
      v10 = SysAllocString(L"SelectionNamespaces");
      if ( v10 )
      {
        SysFreeString(0LL);
        v6 = v10;
      }
      if ( VariantClear(&pvarg) >= 0 )
        AtlAssignNoThrow((struct ATL::CComVariant *)&pvarg, psz);
      v8 = 8;
      if ( v6 && pvarg.vt == 8 && pvarg.llVal )
      {
        v17 = pvarg;
        v11 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, VARIANTARG *))(*(_QWORD *)ppv + 640LL))(ppv, v6, &v17);
        v8 = v11;
        if ( (v11 & 0x1FFF0000) == 0x70000 )
          v8 = (unsigned __int16)v11;
        if ( v11 >= 0 )
          v8 = 0;
        if ( !v8 )
        {
LABEL_29:
          if ( !a2 )
            goto LABEL_30;
          VariantClear(&v16);
          v16.vt = 9;
          v16.llVal = (LONGLONG)a2;
          ((void (__fastcall *)(struct IXMLDOMSchemaCollection *))a2->lpVtbl->AddRef)(a2);
          v17 = v16;
          v12 = (*(__int64 (__fastcall **)(LPVOID, VARIANTARG *))(*(_QWORD *)ppv + 624LL))(ppv, &v17);
          v8 = v12;
          if ( (v12 & 0x1FFF0000) == 0x70000 )
            v8 = (unsigned __int16)v12;
          if ( v12 >= 0 )
            v8 = 0;
          if ( !v8 )
          {
LABEL_30:
            v13 = (struct IXMLDOMDocument2 *)ppv;
            ppv = 0LL;
            *a3 = v13;
          }
        }
      }
    }
  }
  VariantClear(&v16);
  VariantClear(&pvarg);
  SysFreeString(v6);
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return v8;
}
