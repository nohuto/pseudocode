/*
 * XREFs of ?_generateRSDNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z @ 0x180200F50
 * Callers:
 *     ?_generateRouteSelectionDescriptorsNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR_LIST@@K@Z @ 0x1802012DC (-_generateRouteSelectionDescriptorsNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUROUTE_SEL.c)
 * Callees:
 *     ?_generateSNSSAINode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUSNSSAI_TYPE@@K@Z @ 0x180200E14 (-_generateSNSSAINode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUSNSSAI_TYPE@@K@Z.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1802029CC (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z @ 0x180202D54 (-XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z.c)
 *     ?XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAPPING@@KPEAPEAU2@@Z @ 0x180202E38 (-XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAP.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
unsigned int __fastcall _generateRSDNode(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        struct ROUTE_SELECTION_DESCRIPTOR *a3,
        unsigned int a4)
{
  OLECHAR *v7; // rbp
  unsigned int result; // eax
  unsigned int v9; // r12d
  _DWORD *v10; // rax
  unsigned int SNSSAINode; // r15d
  struct IXMLDOMNode *v12; // rbx
  struct IXMLDOMNode *v13; // rdi
  _DWORD *v14; // rax
  struct IXMLDOMNode *v15; // rbx
  unsigned int v16; // edi
  OLECHAR *v17; // rdx
  unsigned int v18; // eax
  unsigned int v19; // eax
  struct IXMLDOMNode **v20; // [rsp+28h] [rbp-60h]
  struct IXMLDOMNode **v21; // [rsp+28h] [rbp-60h]
  struct IXMLDOMNode **v22; // [rsp+38h] [rbp-50h]
  struct IXMLDOMNode *v23; // [rsp+A0h] [rbp+18h] BYREF
  unsigned int v24; // [rsp+A8h] [rbp+20h]

  v24 = a4;
  v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
  if ( a4 == 2 )
    v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( a4 >= 3 )
    v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
  result = XcAddChildElementDWORD(
             a1,
             a2,
             (OLECHAR *)L"RouteSelectionDescriptorPrecedence",
             v7,
             *(unsigned __int8 *)a3,
             v20);
  v9 = 0;
  if ( !result
    && (!*((_DWORD *)a3 + 1)
     || (result = XcAddChildElementDWORD(a1, a2, (OLECHAR *)L"SSCMode", v7, *((unsigned __int8 *)a3 + 1), v21)) == 0) )
  {
    v10 = (_DWORD *)*((_QWORD *)a3 + 3);
    if ( v10 && *v10 )
    {
      v23 = 0LL;
      SNSSAINode = XcAddChildElement(a1, a2, (OLECHAR *)L"SNSSAIs", v7, 0LL, &v23);
      v12 = v23;
      if ( SNSSAINode )
      {
LABEL_37:
        if ( v12 )
          ((void (__fastcall *)(struct IXMLDOMNode *))v12->Release)(v12);
        return SNSSAINode;
      }
      if ( **((_DWORD **)a3 + 3) )
      {
        while ( 1 )
        {
          v23 = 0LL;
          SNSSAINode = XcAddChildElement(a1, v12, (OLECHAR *)L"SNSSAI", v7, 0LL, &v23);
          v13 = v23;
          if ( SNSSAINode )
            break;
          SNSSAINode = _generateSNSSAINode(
                         a1,
                         v23,
                         (struct SNSSAI_TYPE *)(*((_QWORD *)a3 + 3) + 4 * (5LL * v9 + 1)),
                         v24);
          if ( SNSSAINode )
            break;
          if ( v13 )
            ((void (__fastcall *)(struct IXMLDOMNode *))v13->Release)(v13);
          if ( ++v9 >= **((_DWORD **)a3 + 3) )
            goto LABEL_17;
        }
        if ( v13 )
          ((void (__fastcall *)(struct IXMLDOMNode *))v13->Release)(v13);
        goto LABEL_37;
      }
LABEL_17:
      if ( v12 )
        ((void (__fastcall *)(struct IXMLDOMNode *))v12->Release)(v12);
    }
    v14 = (_DWORD *)*((_QWORD *)a3 + 4);
    if ( v14 && *v14 )
    {
      v23 = 0LL;
      SNSSAINode = XcAddChildElement(a1, a2, (OLECHAR *)L"DNNSelections", v7, 0LL, &v23);
      v15 = v23;
      if ( SNSSAINode )
      {
LABEL_40:
        if ( v15 )
          ((void (__fastcall *)(struct IXMLDOMNode *))v15->Release)(v15);
        return SNSSAINode;
      }
      v16 = 0;
      v17 = (OLECHAR *)*((_QWORD *)a3 + 4);
      if ( *(_DWORD *)v17 )
      {
        do
        {
          SNSSAINode = XcAddChildElement(a1, v15, (OLECHAR *)L"DNNSelection", v7, &v17[101 * v16 + 2], 0LL);
          if ( SNSSAINode )
            goto LABEL_40;
          ++v16;
          v17 = (OLECHAR *)*((_QWORD *)a3 + 4);
        }
        while ( v16 < *(_DWORD *)v17 );
      }
      if ( v15 )
        ((void (__fastcall *)(struct IXMLDOMNode *))v15->Release)(v15);
    }
    v18 = *((_DWORD *)a3 + 2);
    if ( (!v18
       || (result = XcAddChildElementEnum(
                      a1,
                      a2,
                      (OLECHAR *)L"PDUSession",
                      v7,
                      v18,
                      (const struct _XC_STRING_VALUE_MAPPING *)&off_18038AE10,
                      7u,
                      v22)) == 0)
      && (!*((_DWORD *)a3 + 3)
       || (result = XcAddChildElementEnum(
                      a1,
                      a2,
                      (OLECHAR *)L"NonSeamlessSOffloadIndication",
                      v7,
                      1u,
                      (const struct _XC_STRING_VALUE_MAPPING *)&off_180293FE0,
                      4u,
                      v22)) == 0) )
    {
      v19 = *((_DWORD *)a3 + 4);
      if ( !v19 )
        return 0;
      result = XcAddChildElementEnum(
                 a1,
                 a2,
                 (OLECHAR *)L"AccessTypePreference",
                 v7,
                 v19,
                 (const struct _XC_STRING_VALUE_MAPPING *)&off_18038AE80,
                 2u,
                 v22);
      if ( !result )
        return 0;
    }
  }
  return result;
}
