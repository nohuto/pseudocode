/*
 * XREFs of ??1CXmlElement@@UAE@XZ @ 0x69C4BF1B
 * Callers:
 *     ??_ECMappedXmlElement@@UAEPAXI@Z @ 0x69C4BFB0 (--_ECMappedXmlElement@@UAEPAXI@Z.c)
 *     ??_ECUnmappedXmlElement@@UAEPAXI@Z @ 0x69C4C140 (--_ECUnmappedXmlElement@@UAEPAXI@Z.c)
 *     ??_GCXmlElement@@UAEPAXI@Z @ 0x69C4C2C0 (--_GCXmlElement@@UAEPAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69C4C7FB (-Destroy@-$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@QAEHXZ.c)
 *     ?Destroy@?$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69C4C827 (-Destroy@-$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@QAEHXZ.c)
 *     ?Destroy@?$CDPA_Base@VCXmlEntity@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69C4C853 (-Destroy@-$CDPA_Base@VCXmlEntity@@VCTContainer_PolicyNewMem@@@@QAEHXZ.c)
 */

void __thiscall CXmlElement::~CXmlElement(CXmlElement *this)
{
  if ( *((_DWORD *)this + 3) )
    CDPA_Base<CXmlEntity,CTContainer_PolicyNewMem>::Destroy();
  if ( *((_DWORD *)this + 2) )
    CDPA_Base<CUnmappedXmlAttrib,CTContainer_PolicyNewMem>::Destroy();
  if ( *((_DWORD *)this + 1) )
    CDPA_Base<CUnmappedXmlString,CTContainer_PolicyNewMem>::Destroy();
  *(_DWORD *)this = &CComTaskContext::`vftable';
}
