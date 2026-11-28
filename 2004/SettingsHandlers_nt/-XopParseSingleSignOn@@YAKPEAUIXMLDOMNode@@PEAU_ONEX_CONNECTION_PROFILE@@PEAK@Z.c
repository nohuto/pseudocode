/*
 * XREFs of ?XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802350A8
 * Callers:
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180235294 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180201D48 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x180201F98 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180202098 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XopParseSingleSignOn(struct IXMLDOMNode *a1, struct _ONEX_CONNECTION_PROFILE *a2, unsigned int *a3)
{
  unsigned int SingleNode; // eax
  unsigned int NodeEnumValue; // edi
  unsigned int *v7; // [rsp+80h] [rbp+30h] BYREF
  struct IXMLDOMNode *v8; // [rsp+88h] [rbp+38h] BYREF

  v7 = a3;
  v8 = 0LL;
  SingleNode = XcGetSingleNode(a1, (const OLECHAR *)L"OneX:singleSignOn", &v8);
  NodeEnumValue = SingleNode;
  if ( SingleNode == 1168 )
  {
    NodeEnumValue = 0;
  }
  else if ( !SingleNode )
  {
    NodeEnumValue = XcGetNodeEnumValue(
                      v8,
                      (const OLECHAR *)L"OneX:type",
                      (LPCWSTR *)&off_1802944D0,
                      2u,
                      (unsigned int *)&v7,
                      0,
                      0,
                      0LL);
    if ( !NodeEnumValue )
    {
      *((_DWORD *)a2 + 3) |= (unsigned int)v7;
      *((_DWORD *)a2 + 2) |= 1u;
      NodeEnumValue = XcGetNodeDWORDValue(
                        v8,
                        (const OLECHAR *)L"OneX:maxDelay",
                        (unsigned int *)a2 + 11,
                        1u,
                        0x78u,
                        1,
                        0,
                        (int *)&v7);
      if ( !NodeEnumValue )
      {
        if ( (_DWORD)v7 )
          *((_DWORD *)a2 + 2) |= 0x100u;
        NodeEnumValue = XcGetNodeEnumValue(
                          v8,
                          (const OLECHAR *)L"OneX:allowAdditionalDialogs",
                          (LPCWSTR *)&off_180293FE0,
                          4u,
                          (unsigned int *)a2 + 13,
                          1,
                          0,
                          (int *)&v7);
        if ( !NodeEnumValue )
        {
          if ( (_DWORD)v7 )
            *((_DWORD *)a2 + 2) |= 0x200u;
          NodeEnumValue = XcGetNodeDWORDValue(
                            v8,
                            (const OLECHAR *)L"OneX:maxDelayWithAdditionalDialogs",
                            (unsigned int *)a2 + 12,
                            1u,
                            0x78u,
                            1,
                            0,
                            (int *)&v7);
          if ( !NodeEnumValue )
          {
            if ( (_DWORD)v7 )
              *((_DWORD *)a2 + 2) |= 0x400u;
            NodeEnumValue = XcGetNodeEnumValue(
                              v8,
                              (const OLECHAR *)L"OneX:userBasedVirtualLan",
                              (LPCWSTR *)&off_180293FE0,
                              4u,
                              (unsigned int *)a2 + 14,
                              1,
                              0,
                              (int *)&v7);
            if ( !NodeEnumValue && (_DWORD)v7 )
              *((_DWORD *)a2 + 2) |= 0x800u;
          }
        }
      }
    }
  }
  if ( v8 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v8->Release)(v8);
  return NodeEnumValue;
}
