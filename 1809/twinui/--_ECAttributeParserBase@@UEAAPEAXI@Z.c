/*
 * XREFs of ??_ECAttributeParserBase@@UEAAPEAXI@Z @ 0x180289970
 * Callers:
 *     ?_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadgeAttributeParser@@@Z @ 0x180289E04 (-_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadge.c)
 *     ?_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x18028A0E8 (-_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ??1CAttributeParserBase@@UEAA@XZ @ 0x18028A9B4 (--1CAttributeParserBase@@UEAA@XZ.c)
 */

CAttributeParserBase *__fastcall CAttributeParserBase::`vector deleting destructor'(
        CAttributeParserBase *this,
        char a2)
{
  CAttributeParserBase::~CAttributeParserBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
