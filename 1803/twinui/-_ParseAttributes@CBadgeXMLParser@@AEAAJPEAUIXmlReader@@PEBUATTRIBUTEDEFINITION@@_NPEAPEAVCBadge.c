/*
 * XREFs of ?_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadgeAttributeParser@@@Z @ 0x18021ACA4
 * Callers:
 *     ?_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x18021AF78 (-_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_ECAttributeParserBase@@UEAAPEAXI@Z @ 0x18021A810 (--_ECAttributeParserBase@@UEAAPEAXI@Z.c)
 *     ??0CBadgeAttributeParser@@QEAA@PEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@@Z @ 0x18021B6D4 (--0CBadgeAttributeParser@@QEAA@PEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@@Z.c)
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x18021B8A0 (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 */

__int64 __fastcall CBadgeXMLParser::_ParseAttributes(
        CBadgeXMLParser *this,
        struct IXmlReader *a2,
        const struct ATTRIBUTEDEFINITION *a3,
        __int64 a4,
        struct CBadgeAttributeParser **a5)
{
  CBadgeAttributeParser *v6; // rax
  struct ATTRIBUTEVALUE *v7; // rdx
  const struct ATTRIBUTEDEFINITION *v8; // r8
  unsigned int v9; // esi
  CAttributeParserBase *v10; // rbx
  signed int v11; // edi
  __int64 result; // rax

  v6 = (CBadgeAttributeParser *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0;
  if ( v6 )
    v10 = CBadgeAttributeParser::CBadgeAttributeParser(v6, a2, v8);
  else
    v10 = 0LL;
  v11 = v10 == 0LL ? 0x8007000E : 0;
  if ( v10 )
    v11 = CAttributeParserBase::ParseAttributes(v10, v7, (bool)v8);
  if ( v11 < 0 )
  {
    if ( v10 )
      CAttributeParserBase::`vector deleting destructor'(v10, 1);
    v10 = 0LL;
  }
  if ( v11 != 1 )
    v9 = v11;
  result = v9;
  *a5 = v10;
  return result;
}
