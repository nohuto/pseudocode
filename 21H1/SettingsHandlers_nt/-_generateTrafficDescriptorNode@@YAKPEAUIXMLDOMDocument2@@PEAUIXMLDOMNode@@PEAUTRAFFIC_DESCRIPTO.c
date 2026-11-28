/*
 * XREFs of ?_generateTrafficDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUTRAFFIC_DESCRIPTOR@@K@Z @ 0x1801FF2C8
 * Callers:
 *     _generateRootNode @ 0x1801FD04C (_generateRootNode.c)
 * Callees:
 *     ?_generateIPDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUIP_DESCRIPTOR@@K@Z @ 0x1801FEE00 (-_generateIPDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUIP_DESCRIPTOR@@K@Z.c)
 *     ?_generateConnectionCapabilitiesNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@KK@Z @ 0x1801FF1CC (-_generateConnectionCapabilitiesNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@KK@Z.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1802010BC (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z @ 0x180201444 (-XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z.c)
 *     ?XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAPPING@@KPEAPEAU2@@Z @ 0x180201528 (-XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAP.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall _generateTrafficDescriptorNode(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        struct TRAFFIC_DESCRIPTOR *a3,
        unsigned int a4)
{
  OLECHAR *v7; // rdi
  unsigned int ConnectionCapabilitiesNode; // esi
  struct IXMLDOMNode *v9; // rbx
  struct IXMLDOMNode *v10; // rdi
  int v11; // r8d
  struct IXMLDOMNode **v13; // [rsp+28h] [rbp-40h]
  struct IXMLDOMNode **v14; // [rsp+38h] [rbp-30h]
  struct IXMLDOMNode *v15[2]; // [rsp+40h] [rbp-28h] BYREF

  v15[1] = (struct IXMLDOMNode *)-2LL;
  v15[0] = 0LL;
  v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
  if ( a4 == 2 )
    v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( a4 >= 3 )
    v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
  ConnectionCapabilitiesNode = XcAddChildElement(a1, a2, (OLECHAR *)L"TrafficDescriptor", v7, 0LL, v15);
  v9 = v15[0];
  if ( !ConnectionCapabilitiesNode
    && (*((_DWORD *)a3 + 1) != 1
     || (ConnectionCapabilitiesNode = XcAddChildElementEnum(
                                        a1,
                                        v15[0],
                                        (OLECHAR *)L"MatchAllRule",
                                        v7,
                                        1u,
                                        (const struct _XC_STRING_VALUE_MAPPING *)&off_180292CF0,
                                        4u,
                                        v14)) == 0)
    && ((*(_DWORD *)a3 & 0x800) == 0
     || (ConnectionCapabilitiesNode = XcAddChildElementDWORD(a1, v9, (OLECHAR *)L"AppId", v7, *((_DWORD *)a3 + 2), v13)) == 0)
    && ((*(_DWORD *)a3 & 0x1000) == 0
     || (ConnectionCapabilitiesNode = XcAddChildElement(a1, v9, (OLECHAR *)L"DNN", v7, (OLECHAR *)a3 + 8, 0LL)) == 0)
    && ((*(_DWORD *)a3 & 0x2000) == 0
     || (ConnectionCapabilitiesNode = XcAddChildElement(
                                        a1,
                                        v9,
                                        (OLECHAR *)L"DestinationFQDN",
                                        v7,
                                        (OLECHAR *)a3 + 109,
                                        0LL)) == 0) )
  {
    if ( (*(_DWORD *)a3 & 0x4000) == 0 )
    {
LABEL_19:
      v11 = *((_DWORD *)a3 + 3);
      if ( v11 )
        ConnectionCapabilitiesNode = _generateConnectionCapabilitiesNode(a1, v9, v11, a4);
      goto LABEL_21;
    }
    v15[0] = 0LL;
    ConnectionCapabilitiesNode = XcAddChildElement(a1, v9, (OLECHAR *)L"IPDescriptor", v7, 0LL, v15);
    v10 = v15[0];
    if ( !ConnectionCapabilitiesNode )
    {
      ConnectionCapabilitiesNode = _generateIPDescriptorNode(
                                     a1,
                                     v15[0],
                                     (struct TRAFFIC_DESCRIPTOR *)((char *)a3 + 740),
                                     a4);
      if ( !ConnectionCapabilitiesNode )
      {
        if ( v10 )
          ((void (__fastcall *)(struct IXMLDOMNode *))v10->Release)(v10);
        goto LABEL_19;
      }
    }
    if ( v10 )
      ((void (__fastcall *)(struct IXMLDOMNode *))v10->Release)(v10);
  }
LABEL_21:
  if ( v9 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v9->Release)(v9);
  return ConnectionCapabilitiesNode;
}
