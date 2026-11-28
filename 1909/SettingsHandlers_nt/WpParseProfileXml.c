/*
 * XREFs of WpParseProfileXml @ 0x180212100
 * Callers:
 *     ?GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x18010FA7C (-GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z @ 0x180210F14 (-XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcLoadXml@@YAKPEAUIXMLDOMDocument2@@PEBGPEAH@Z @ 0x180211A54 (-XcLoadXml@@YAKPEAUIXMLDOMDocument2@@PEBGPEAH@Z.c)
 *     WpCreateXmlDoc @ 0x180211DF4 (WpCreateXmlDoc.c)
 *     WpParseProfileXmlDoc @ 0x180212214 (WpParseProfileXmlDoc.c)
 */

__int64 __fastcall WpParseProfileXml(const OLECHAR *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v5; // edi
  _QWORD *v7; // rdx
  _DWORD *v8; // r9
  HRESULT v9; // eax
  struct IXMLDOMDocument2 *v10; // rdx
  __int64 v11; // rcx
  unsigned int Xml; // esi
  const OLECHAR *v13; // rdx
  struct IXMLDOMDocument2 *v14; // rbx
  unsigned int LoadError; // eax
  struct IXMLDOMDocument2 *v17; // [rsp+58h] [rbp+10h] BYREF
  __int64 v18; // [rsp+60h] [rbp+18h] BYREF

  v18 = a3;
  v5 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v17);
  if ( v7 )
    *v7 = 0LL;
  if ( a4 )
    *v8 = 0;
  v9 = CoInitializeEx(0LL, 0);
  Xml = v9;
  if ( v9 < 0 )
  {
    if ( (v9 & 0x1FFF0000) == 0x70000 )
      Xml = (unsigned __int16)v9;
    if ( Xml )
    {
      if ( Xml == -2147417850 )
        Xml = 0;
      goto LABEL_13;
    }
  }
  else
  {
    Xml = 0;
  }
  v5 = 1;
LABEL_13:
  if ( !Xml )
  {
    Xml = WpCreateXmlDoc(v11, v10, &v17);
    if ( !Xml )
    {
      v13 = a1;
      v14 = v17;
      Xml = XcLoadXml(v17, v13, (int *)&v18);
      if ( !Xml )
      {
        if ( (_DWORD)v18 )
          goto LABEL_21;
        LoadError = XcGetLoadError(v14);
        Xml = LoadError;
        if ( LoadError == 1206 )
        {
          if ( !a4 )
            goto LABEL_22;
          *a4 = 524289;
        }
        if ( !LoadError )
LABEL_21:
          Xml = WpParseProfileXmlDoc((struct IXMLDOMNode *)v14);
      }
    }
  }
LABEL_22:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v17);
  if ( v5 )
    CoUninitialize();
  return Xml;
}
