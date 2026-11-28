/*
 * XREFs of ?XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x180205EB0
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1802079D4 (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180203E88 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x1802040D8 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1802041D8 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XwpParseRandomMACConfig(struct IXMLDOMNode *a1, struct _DOT11_AC_PROFILE *a2)
{
  unsigned int NodeEnumValue; // edi
  int v5; // [rsp+78h] [rbp+28h] BYREF
  unsigned int v6; // [rsp+80h] [rbp+30h] BYREF
  struct IXMLDOMNode *v7; // [rsp+88h] [rbp+38h] BYREF

  v7 = 0LL;
  *((_DWORD *)a2 + 1) &= ~8u;
  *((_DWORD *)a2 + 6) = *((_DWORD *)a2 + 6) & 0xFFFFFFCF | 0x10;
  *((_DWORD *)a2 + 16) = 0;
  if ( (unsigned int)XcGetSingleNode(a1, (const OLECHAR *)L"WLANProfileV3:MacRandomization", &v7) == 1168 )
  {
    NodeEnumValue = 0;
  }
  else
  {
    *((_DWORD *)a2 + 1) |= 8u;
    NodeEnumValue = XcGetNodeEnumValue(
                      v7,
                      (const OLECHAR *)L"WLANProfileV3:enableRandomization",
                      (LPCWSTR *)&off_180297610,
                      4u,
                      &v6,
                      1,
                      0,
                      &v5);
    if ( !NodeEnumValue )
    {
      if ( v5 && v6 )
        *((_DWORD *)a2 + 6) &= ~0x10u;
      NodeEnumValue = XcGetNodeEnumValue(
                        v7,
                        (const OLECHAR *)L"WLANProfileV3:randomizeEveryday",
                        (LPCWSTR *)&off_180297610,
                        4u,
                        &v6,
                        1,
                        0,
                        &v5);
      if ( !NodeEnumValue )
      {
        if ( v5 && v6 )
          *((_DWORD *)a2 + 6) |= 0x20u;
        NodeEnumValue = XcGetNodeDWORDValue(
                          v7,
                          (const OLECHAR *)L"WLANProfileV3:randomizationSeed",
                          (unsigned int *)a2 + 16,
                          0,
                          0xFFFFFFFF,
                          1,
                          0,
                          &v5);
      }
    }
  }
  if ( v7 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v7->Release)(v7);
  return NodeEnumValue;
}
