/*
 * XREFs of ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x18021083C
 * Callers:
 *     _parseDataRoamingProviderListNode @ 0x18020D9C0 (_parseDataRoamingProviderListNode.c)
 *     _parsePurposeGroupsNode @ 0x18020E1B0 (_parsePurposeGroupsNode.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180210944 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x180211C80 (-XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z.c)
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x180211E4C (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x180212908 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     XwpParseAPSSIDConfig @ 0x180214080 (XwpParseAPSSIDConfig.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102578 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x18020F254 (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 */

__int64 __fastcall XcGetNodes(struct IXMLDOMNode *a1, const unsigned __int16 *a2, struct IXMLDOMNodeList **a3, int *a4)
{
  const OLECHAR *v7; // rdx
  unsigned int v8; // edi
  int v9; // eax
  int v10; // eax
  struct IXMLDOMNodeList *v11; // rcx
  int v13; // [rsp+20h] [rbp-20h] BYREF
  struct IXMLDOMNodeList *v14; // [rsp+28h] [rbp-18h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-10h] BYREF

  bstrString = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v14);
  v13 = 0;
  AtlAssignNoThrow(&bstrString, v7);
  if ( !bstrString )
  {
    v8 = 14;
    goto LABEL_16;
  }
  v9 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, BSTR, struct IXMLDOMNodeList **))a1->selectNodes)(
         a1,
         bstrString,
         &v14);
  v8 = v9;
  if ( v9 < 0 )
  {
    if ( (v9 & 0x1FFF0000) == 0x70000 )
      v8 = (unsigned __int16)v9;
    if ( v8 )
      goto LABEL_16;
  }
  else
  {
    v8 = 0;
  }
  if ( !a4 )
    goto LABEL_14;
  v10 = ((__int64 (__fastcall *)(struct IXMLDOMNodeList *, int *))v14->get_length)(v14, &v13);
  v8 = v10;
  if ( v10 >= 0 )
  {
    v8 = 0;
LABEL_14:
    v11 = v14;
    v14 = 0LL;
    *a3 = v11;
    if ( a4 )
      *a4 = v13;
    goto LABEL_16;
  }
  if ( (v10 & 0x1FFF0000) == 0x70000 )
    v8 = (unsigned __int16)v10;
  if ( !v8 )
    goto LABEL_14;
LABEL_16:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v14);
  SysFreeString(bstrString);
  return v8;
}
