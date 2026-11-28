/*
 * XREFs of ?XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z @ 0x18020F650
 * Callers:
 *     _generateRootNode @ 0x18020C628 (_generateRootNode.c)
 * Callees:
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x18020F380 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 */

__int64 __fastcall XcAddChildElementDWORD(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        const OLECHAR *a3,
        const OLECHAR *a4,
        LONG a5)
{
  HRESULT v9; // eax
  unsigned int v10; // ebx
  VARIANTARG pvargDest; // [rsp+30h] [rbp-28h] BYREF

  VariantInit(&pvargDest);
  pvargDest.vt = 19;
  pvargDest.lVal = a5;
  v9 = VariantChangeType(&pvargDest, &pvargDest, 0, 8u);
  v10 = v9;
  if ( v9 >= 0 )
    goto LABEL_5;
  if ( (v9 & 0x1FFF0000) == 0x70000 )
    v10 = (unsigned __int16)v9;
  if ( !v10 )
LABEL_5:
    v10 = XcAddChildElement(a1, a2, a3, a4, pvargDest.puiVal, 0LL);
  VariantClear(&pvargDest);
  return v10;
}
