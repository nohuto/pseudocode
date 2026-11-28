/*
 * XREFs of ?AtlAssignNoThrow@@YAXAEAVCComVariant@ATL@@PEBG@Z @ 0x18023DD58
 * Callers:
 *     ?XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x18023E3F0 (-XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z.c)
 *     ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x18023E61C (-XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z.c)
 * Callees:
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x18008BC28 (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 */

void __fastcall AtlAssignNoThrow(VARIANTARG *Destination, OLECHAR *psz)
{
  errno_t v4; // eax
  __int16 Source; // [rsp+20h] [rbp-28h] BYREF
  BSTR v6; // [rsp+28h] [rbp-20h]

  if ( VariantClear(Destination) >= 0 )
  {
    Source = 8;
    v6 = SysAllocString(psz);
    if ( VariantClear(Destination) >= 0 )
    {
      v4 = memcpy_s(Destination, 0x18uLL, &Source, 0x18uLL);
      ATL::AtlCrtErrorCheck(v4);
    }
  }
}
