/*
 * XREFs of XwpParseAPPhyConfigNode @ 0x180214E24
 * Callers:
 *     XwpParseAPConnectivitySettings @ 0x180214A3C (XwpParseAPConnectivitySettings.c)
 * Callees:
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x180210F90 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021148C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall XwpParseAPPhyConfigNode(struct IXMLDOMNode *a1, int *a2, _DWORD *a3, unsigned int *a4)
{
  unsigned int NodeTypedValue; // ebx
  LPCWSTR *v9; // rsi
  unsigned int v10; // edi
  int v11; // edi
  VARIANTARG pvarg; // [rsp+40h] [rbp-48h] BYREF
  int v14; // [rsp+A0h] [rbp+18h] BYREF
  unsigned int v15; // [rsp+A8h] [rbp+20h] BYREF

  *a3 = 0;
  *a4 = 0;
  VariantInit(&pvarg);
  NodeTypedValue = XcGetNodeTypedValue(a1, L"WLANAPProfile:phyType", &pvarg);
  if ( NodeTypedValue == 1168 )
    NodeTypedValue = 1206;
  if ( NodeTypedValue )
  {
LABEL_7:
    v11 = v14;
  }
  else
  {
    NodeTypedValue = 1206;
    v9 = (LPCWSTR *)&off_18026BD10;
    v10 = 0;
    while ( lstrcmpW(*v9, pvarg.bstrVal) )
    {
      ++v10;
      v9 += 2;
      if ( v10 >= 7 )
        goto LABEL_7;
    }
    NodeTypedValue = 0;
    v11 = *((_DWORD *)&off_18026BD10 + 4 * v10 + 2);
  }
  VariantClear(&pvarg);
  if ( !NodeTypedValue )
  {
    NodeTypedValue = XcGetNodeDWORDValue(a1, L"WLANAPProfile:preferredChannel", &v15, 0, 0xFFFFFFFF, 1, 0, &v14);
    if ( !NodeTypedValue )
    {
      *a2 = v11;
      if ( v14 )
      {
        *a4 = v15;
        *a3 = 1;
      }
      else
      {
        *a3 = 0;
      }
    }
  }
  return NodeTypedValue;
}
