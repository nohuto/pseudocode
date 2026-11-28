/*
 * XREFs of ??_ECAttributeParserBase@@UEAAPEAXI@Z @ 0x18021A810
 * Callers:
 *     ?_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadgeAttributeParser@@@Z @ 0x18021ACA4 (-_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadge.c)
 *     ?_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x18021AF78 (-_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ??1CAttributeParserBase@@UEAA@XZ @ 0x18021B7A8 (--1CAttributeParserBase@@UEAA@XZ.c)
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
