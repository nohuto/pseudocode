/*
 * XREFs of ?XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z @ 0x180201444
 * Callers:
 *     _generateRootNode @ 0x1801FD04C (_generateRootNode.c)
 *     ?_generateIPDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUIP_DESCRIPTOR@@K@Z @ 0x1801FEE00 (-_generateIPDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUIP_DESCRIPTOR@@K@Z.c)
 *     ?_generateTrafficDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUTRAFFIC_DESCRIPTOR@@K@Z @ 0x1801FF2C8 (-_generateTrafficDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUTRAFFIC_DESCRIPTO.c)
 *     ?_generateSNSSAINode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUSNSSAI_TYPE@@K@Z @ 0x1801FF504 (-_generateSNSSAINode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUSNSSAI_TYPE@@K@Z.c)
 *     ?_generateRSDNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z @ 0x1801FF640 (-_generateRSDNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z.c)
 * Callees:
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1802010BC (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 */

__int64 __fastcall XcAddChildElementDWORD(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        OLECHAR *psz,
        OLECHAR *a4,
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
  if ( (v9 & 0x1FFF0000) == 0x70000 )
    v10 = (unsigned __int16)v9;
  if ( v9 >= 0 )
    v10 = 0;
  if ( !v10 )
    v10 = XcAddChildElement(a1, a2, psz, a4, pvargDest.bstrVal, 0LL);
  VariantClear(&pvargDest);
  return v10;
}
