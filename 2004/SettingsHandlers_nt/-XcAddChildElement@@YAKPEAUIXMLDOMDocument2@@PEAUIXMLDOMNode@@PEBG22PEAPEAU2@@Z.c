/*
 * XREFs of ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1802029CC
 * Callers:
 *     _generateUserLogonCredNode @ 0x1801FDC24 (_generateUserLogonCredNode.c)
 *     ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@K@Z @ 0x1801FDFD8 (-_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@K@Z.c)
 *     _generateDataRoamingProviderListNode @ 0x1801FE198 (_generateDataRoamingProviderListNode.c)
 *     _generatePurposeGroupsNode @ 0x1801FE348 (_generatePurposeGroupsNode.c)
 *     _generateProfileConditionsNode @ 0x1801FE484 (_generateProfileConditionsNode.c)
 *     _generateMmsConfigurationNode @ 0x1801FE688 (_generateMmsConfigurationNode.c)
 *     _generateRootNode @ 0x1801FE95C (_generateRootNode.c)
 *     ?_generateIPDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUIP_DESCRIPTOR@@K@Z @ 0x180200710 (-_generateIPDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUIP_DESCRIPTOR@@K@Z.c)
 *     ?_generateConnectionCapabilitiesNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@KK@Z @ 0x180200ADC (-_generateConnectionCapabilitiesNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@KK@Z.c)
 *     ?_generateTrafficDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUTRAFFIC_DESCRIPTOR@@K@Z @ 0x180200BD8 (-_generateTrafficDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUTRAFFIC_DESCRIPTO.c)
 *     ?_generateRSDNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z @ 0x180200F50 (-_generateRSDNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z.c)
 *     ?_generateRouteSelectionDescriptorsNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR_LIST@@K@Z @ 0x1802012DC (-_generateRouteSelectionDescriptorsNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUROUTE_SEL.c)
 *     ?XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z @ 0x180202D54 (-XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z.c)
 *     ?XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAPPING@@KPEAPEAU2@@Z @ 0x180202E38 (-XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAP.c)
 *     ?XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z @ 0x180202F40 (-XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z.c)
 * Callees:
 *     ?XcAddWhitespace@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@@Z @ 0x1802028B0 (-XcAddWhitespace@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XcAddChildElement(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        OLECHAR *psz,
        OLECHAR *a4,
        OLECHAR *psza,
        struct IXMLDOMNode **a6)
{
  OLECHAR *v10; // rsi
  BSTR v11; // rbx
  OLECHAR *v12; // rdi
  BSTR v13; // rbx
  OLECHAR *v14; // rbx
  BSTR v15; // r14
  unsigned int v16; // r14d
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  struct IXMLDOMNode *v22; // rax
  struct IXMLDOMNode *v23; // [rsp+38h] [rbp-39h] BYREF
  __int64 v24; // [rsp+40h] [rbp-31h] BYREF
  _QWORD v25[2]; // [rsp+48h] [rbp-29h] BYREF
  VARIANTARG pvarg; // [rsp+58h] [rbp-19h] BYREF
  VARIANTARG v27; // [rsp+78h] [rbp+7h] BYREF

  v25[1] = -2LL;
  VariantInit(&pvarg);
  v25[0] = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  SysFreeString(0LL);
  v10 = 0LL;
  v11 = SysAllocString(psz);
  if ( v11 )
  {
    SysFreeString(0LL);
    v10 = v11;
  }
  SysFreeString(0LL);
  v12 = 0LL;
  v13 = SysAllocString(a4);
  if ( v13 )
  {
    SysFreeString(0LL);
    v12 = v13;
  }
  SysFreeString(0LL);
  v14 = 0LL;
  v15 = SysAllocString(psza);
  if ( v15 )
  {
    SysFreeString(0LL);
    v14 = v15;
  }
  if ( !v10 || !v12 )
    goto LABEL_11;
  if ( psza )
  {
    if ( !v14 )
    {
LABEL_11:
      v16 = 14;
      goto LABEL_12;
    }
  }
  else if ( !v14 )
  {
LABEL_25:
    if ( a2 == (struct IXMLDOMNode *)a1 || (v16 = XcAddWhitespace(a1, a2)) == 0 )
    {
      if ( pvarg.vt != 3 )
      {
        VariantClear(&pvarg);
        pvarg.vt = 3;
      }
      pvarg.lVal = 1;
      v27 = pvarg;
      v19 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, VARIANTARG *, OLECHAR *, OLECHAR *, _QWORD *))a1->lpVtbl->createNode)(
              a1,
              &v27,
              v10,
              v12,
              v25);
      v16 = v19;
      if ( (v19 & 0x1FFF0000) == 0x70000 )
        v16 = (unsigned __int16)v19;
      if ( v19 >= 0 )
        v16 = 0;
      if ( !v16 )
      {
        v20 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, _QWORD, struct IXMLDOMNode **))a2->appendChild)(
                a2,
                v25[0],
                &v23);
        v16 = v20;
        if ( (v20 & 0x1FFF0000) == 0x70000 )
          v16 = (unsigned __int16)v20;
        if ( v20 >= 0 )
          v16 = 0;
        if ( !v16 )
        {
          if ( !v14 )
            goto LABEL_47;
          v21 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, __int64, _QWORD))v23->appendChild)(v23, v24, 0LL);
          v16 = v21;
          if ( (v21 & 0x1FFF0000) == 0x70000 )
            v16 = (unsigned __int16)v21;
          if ( v21 >= 0 )
            v16 = 0;
          if ( !v16 )
          {
LABEL_47:
            if ( a2 == (struct IXMLDOMNode *)a1 || (v16 = XcAddWhitespace(a1, a2)) == 0 )
            {
              if ( a6 )
              {
                v22 = v23;
                v23 = 0LL;
                *a6 = v22;
              }
            }
          }
        }
      }
    }
    goto LABEL_12;
  }
  v18 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, OLECHAR *, __int64 *))a1->lpVtbl->createTextNode)(
          a1,
          v14,
          &v24);
  v16 = v18;
  if ( (v18 & 0x1FFF0000) == 0x70000 )
    v16 = (unsigned __int16)v18;
  if ( v18 >= 0 )
    v16 = 0;
  if ( !v16 )
    goto LABEL_25;
LABEL_12:
  if ( v24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  if ( v23 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v23->Release)(v23);
  if ( v25[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v25[0] + 16LL))(v25[0]);
  VariantClear(&pvarg);
  SysFreeString(v14);
  SysFreeString(v12);
  SysFreeString(v10);
  return v16;
}
