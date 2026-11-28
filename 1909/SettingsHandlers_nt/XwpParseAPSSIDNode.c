/*
 * XREFs of XwpParseAPSSIDNode @ 0x1802150DC
 * Callers:
 *     XwpParseAPSSIDConfig @ 0x180214F70 (XwpParseAPSSIDConfig.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180211834 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     XwpParseAPHexSSIDNode @ 0x180214B74 (XwpParseAPHexSSIDNode.c)
 *     XwpParseAPNameSSIDNode @ 0x180214D18 (XwpParseAPNameSSIDNode.c)
 */

__int64 __fastcall XwpParseAPSSIDNode(struct IXMLDOMNode *a1, _DWORD *a2, _DWORD *a3, int *a4)
{
  _DWORD *v8; // rdx
  _DWORD *v9; // r8
  _DWORD *v10; // r9
  int v11; // r14d
  unsigned int SingleNode; // eax
  unsigned int v13; // ebx
  unsigned int v14; // eax
  int v16; // [rsp+68h] [rbp+48h] BYREF
  struct IXMLDOMNode *v17; // [rsp+70h] [rbp+50h] BYREF
  struct IXMLDOMNode *v18; // [rsp+78h] [rbp+58h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v18);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v17);
  v16 = 0;
  v11 = 1;
  if ( v9 )
    *v9 = 0;
  if ( a4 )
    *v10 = 0;
  *v8 = 0;
  SingleNode = XcGetSingleNode(a1, L"WLANAPProfile:hex", &v18);
  v13 = SingleNode;
  if ( !SingleNode )
  {
    v13 = XwpParseAPHexSSIDNode(v18, a2, &v16);
    if ( v13 )
      goto LABEL_21;
LABEL_18:
    if ( a4 )
      *a4 = v11;
LABEL_20:
    if ( !v13 )
      goto LABEL_23;
    goto LABEL_21;
  }
  v14 = SingleNode - 1168;
  if ( !v14 )
  {
    v13 = XcGetSingleNode(a1, L"WLANAPProfile:name", &v17);
    if ( v13 == 1206 || v13 == 1168 )
    {
      v13 = 1206;
      v16 = 524307;
    }
    if ( v13 )
      goto LABEL_21;
    v13 = XwpParseAPNameSSIDNode(v17, (__int64)a2, &v16);
    if ( v13 )
      goto LABEL_21;
    v11 = 0;
    goto LABEL_18;
  }
  if ( v14 != 38 )
  {
    if ( v13 )
      goto LABEL_20;
    goto LABEL_18;
  }
  v16 = 524307;
LABEL_21:
  if ( a3 )
    *a3 = v16;
LABEL_23:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v17);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v18);
  return v13;
}
