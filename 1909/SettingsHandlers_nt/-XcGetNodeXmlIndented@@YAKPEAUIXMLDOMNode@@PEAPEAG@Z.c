/*
 * XREFs of ?XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x18021162C
 * Callers:
 *     WwanProfileGenerateXml @ 0x18020FEA8 (WwanProfileGenerateXml.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x180210B5C (-XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z @ 0x180210F14 (-XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x18021153C (-XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 */

__int64 __fastcall XcGetNodeXmlIndented(struct IXMLDOMNode *a1, unsigned __int16 **a2)
{
  unsigned int NodeXml; // edi
  int v5; // eax
  struct IXMLDOMDocument2 *v6; // rbx
  int v7; // eax
  BSTR bstrString[3]; // [rsp+20h] [rbp-18h] BYREF
  __int16 v10; // [rsp+50h] [rbp+18h] BYREF
  struct IXMLDOMDocument2 *v11; // [rsp+58h] [rbp+20h] BYREF

  bstrString[0] = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v11);
  NodeXml = XcCreateXmlDoc(0LL, 0LL, &v11);
  if ( !NodeXml )
  {
    v5 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, BSTR *))a1->get_xml)(a1, bstrString);
    NodeXml = v5;
    if ( v5 >= 0 )
      goto LABEL_6;
    if ( (v5 & 0x1FFF0000) == 0x70000 )
      NodeXml = (unsigned __int16)v5;
    if ( !NodeXml )
    {
LABEL_6:
      v6 = v11;
      v7 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, BSTR, __int16 *))v11->lpVtbl->loadXML)(
             v11,
             bstrString[0],
             &v10);
      NodeXml = v7;
      if ( v7 >= 0 )
        goto LABEL_16;
      if ( (v7 & 0x1FFF0000) == 0x70000 )
        NodeXml = (unsigned __int16)v7;
      if ( !NodeXml )
      {
LABEL_16:
        if ( v10 == -1 || (NodeXml = XcGetLoadError(v6)) == 0 )
          NodeXml = XcGetNodeXml((struct IXMLDOMNode *)v6, a2);
      }
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v11);
  SysFreeString(bstrString[0]);
  return NodeXml;
}
