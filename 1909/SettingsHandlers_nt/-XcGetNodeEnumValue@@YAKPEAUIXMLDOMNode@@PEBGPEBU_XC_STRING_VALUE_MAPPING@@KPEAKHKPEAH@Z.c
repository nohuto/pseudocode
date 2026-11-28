/*
 * XREFs of ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180211090
 * Callers:
 *     ?_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HH@Z @ 0x18020E700 (-_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HH@Z.c)
 *     _parseRootNodeExt @ 0x18020F190 (_parseRootNodeExt.c)
 *     ?XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x18021287C (-XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021148C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall XcGetNodeEnumValue(
        struct IXMLDOMNode *a1,
        const unsigned __int16 *a2,
        LPCWSTR *a3,
        unsigned int a4,
        unsigned int *a5,
        int a6,
        unsigned int a7,
        int *a8)
{
  unsigned int NodeTypedValue; // ebx
  unsigned int v13; // edi
  LPCWSTR *v14; // rsi
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF

  VariantInit(&pvarg);
  NodeTypedValue = XcGetNodeTypedValue(a1, a2, &pvarg);
  if ( NodeTypedValue == 1168 )
  {
    if ( a6 )
    {
      NodeTypedValue = 0;
      *a5 = a7;
      if ( a8 )
        *a8 = 0;
      goto LABEL_14;
    }
    NodeTypedValue = 1206;
  }
  if ( !NodeTypedValue )
  {
    v13 = 0;
    NodeTypedValue = 1206;
    if ( a4 )
    {
      v14 = a3;
      while ( lstrcmpW(*v14, pvarg.bstrVal) )
      {
        ++v13;
        v14 += 2;
        if ( v13 >= a4 )
          goto LABEL_14;
      }
      NodeTypedValue = 0;
      *a5 = (unsigned int)a3[2 * v13 + 1];
      if ( a8 )
        *a8 = 1;
    }
  }
LABEL_14:
  VariantClear(&pvarg);
  return NodeTypedValue;
}
