/*
 * XREFs of ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x180210270
 * Callers:
 *     ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z @ 0x18020C9D4 (-_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z.c)
 *     _generateDataRoamingProviderListNode @ 0x18020CC94 (_generateDataRoamingProviderListNode.c)
 *     _generateMmsConfigurationNode @ 0x18020CD58 (_generateMmsConfigurationNode.c)
 *     _generateProfileConditionsNode @ 0x18020CFF8 (_generateProfileConditionsNode.c)
 *     _generateProviderNode @ 0x18020D330 (_generateProviderNode.c)
 *     _generatePurposeGroupsNode @ 0x18020D408 (_generatePurposeGroupsNode.c)
 *     _generateRootNode @ 0x18020D518 (_generateRootNode.c)
 *     _generateUserLogonCredNode @ 0x18020E21C (_generateUserLogonCredNode.c)
 *     ?XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z @ 0x180210540 (-XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z.c)
 *     ?XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z @ 0x18021061C (-XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x180210144 (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 *     ?XcAddWhitespace@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@@Z @ 0x180210720 (-XcAddWhitespace@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@@Z.c)
 */

__int64 __fastcall XcAddChildElement(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        const OLECHAR *a3,
        const OLECHAR *a4,
        unsigned __int16 *a5,
        struct IXMLDOMNode **a6)
{
  OLECHAR *v10; // rdi
  OLECHAR *v11; // rbx
  int v12; // eax
  unsigned int v13; // r14d
  struct IXMLDOMDocument2Vtbl *lpVtbl; // rax
  HRESULT (__stdcall *createNode)(IXMLDOMDocument2 *, VARIANT, BSTR, BSTR, IXMLDOMNode **); // rax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  struct IXMLDOMNode *v19; // rax
  struct IXMLDOMNode *v21; // [rsp+38h] [rbp-39h] BYREF
  BSTR v22; // [rsp+40h] [rbp-31h] BYREF
  __int64 v23; // [rsp+48h] [rbp-29h] BYREF
  __int64 v24; // [rsp+50h] [rbp-21h] BYREF
  BSTR v25; // [rsp+58h] [rbp-19h] BYREF
  BSTR bstrString; // [rsp+60h] [rbp-11h] BYREF
  VARIANTARG pvarg; // [rsp+68h] [rbp-9h] BYREF
  VARIANTARG v28; // [rsp+88h] [rbp+17h] BYREF

  v22 = 0LL;
  v25 = 0LL;
  bstrString = 0LL;
  VariantInit(&pvarg);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v24);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v21);
  v23 = 0LL;
  AtlAssignNoThrow(&v22, a3);
  AtlAssignNoThrow(&v25, a4);
  AtlAssignNoThrow(&bstrString, (const OLECHAR *)a5);
  v10 = v25;
  v11 = bstrString;
  if ( !v22 || !v25 || a5 && !bstrString )
  {
    v13 = 14;
    goto LABEL_34;
  }
  if ( !bstrString )
    goto LABEL_17;
  v12 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, BSTR, __int64 *))a1->lpVtbl->createTextNode)(
          a1,
          bstrString,
          &v23);
  v13 = v12;
  if ( v12 >= 0 )
    goto LABEL_17;
  if ( (v12 & 0x1FFF0000) == 0x70000 )
    v13 = (unsigned __int16)v12;
  if ( !v13 )
  {
LABEL_17:
    if ( a2 == (struct IXMLDOMNode *)a1 || (v13 = XcAddWhitespace(a1, a2)) == 0 )
    {
      if ( pvarg.vt != 3 )
      {
        VariantClear(&pvarg);
        pvarg.vt = 3;
      }
      lpVtbl = a1->lpVtbl;
      pvarg.lVal = 1;
      createNode = lpVtbl->createNode;
      v28 = pvarg;
      v16 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, VARIANTARG *, BSTR, OLECHAR *, __int64 *))createNode)(
              a1,
              &v28,
              v22,
              v10,
              &v24);
      v13 = v16;
      if ( v16 >= 0 )
        goto LABEL_18;
      if ( (v16 & 0x1FFF0000) == 0x70000 )
        v13 = (unsigned __int16)v16;
      if ( !v13 )
      {
LABEL_18:
        v17 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, __int64, struct IXMLDOMNode **))a2->appendChild)(
                a2,
                v24,
                &v21);
        v13 = v17;
        if ( v17 < 0 )
        {
          if ( (v17 & 0x1FFF0000) == 0x70000 )
            v13 = (unsigned __int16)v17;
          if ( v13 )
            goto LABEL_34;
        }
        else
        {
          v13 = 0;
        }
        if ( !v11 )
          goto LABEL_29;
        v18 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, __int64, _QWORD))v21->appendChild)(v21, v23, 0LL);
        v13 = v18;
        if ( v18 >= 0 )
        {
          v13 = 0;
LABEL_29:
          if ( a2 == (struct IXMLDOMNode *)a1 || (v13 = XcAddWhitespace(a1, a2)) == 0 )
          {
            if ( a6 )
            {
              v19 = v21;
              v21 = 0LL;
              *a6 = v19;
            }
          }
          goto LABEL_34;
        }
        if ( (v18 & 0x1FFF0000) == 0x70000 )
          v13 = (unsigned __int16)v18;
        if ( !v13 )
          goto LABEL_29;
      }
    }
  }
LABEL_34:
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v21);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v24);
  VariantClear(&pvarg);
  SysFreeString(v11);
  SysFreeString(v10);
  SysFreeString(v22);
  return v13;
}
