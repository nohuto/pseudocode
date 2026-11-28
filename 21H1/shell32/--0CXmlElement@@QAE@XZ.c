/*
 * XREFs of ??0CXmlElement@@QAE@XZ @ 0x69C4BD05
 * Callers:
 *     ?AddChildMappedElem@CXmlElement@@QAEJPBUXMLPROP_ITEM@@PAPAV1@@Z @ 0x69C4C3C4 (-AddChildMappedElem@CXmlElement@@QAEJPBUXMLPROP_ITEM@@PAPAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QAEJPAUIXmlReader@@PAPAV1@@Z @ 0x69C4C43F (-AddChildUnmappedElem@CXmlElement@@QAEJPAUIXmlReader@@PAPAV1@@Z.c)
 *     ?s_CreateInstance@CUnmappedXmlStorage@@SGJPBUXMLPROP_ITEM@@PAPAV1@@Z @ 0x69C51350 (-s_CreateInstance@CUnmappedXmlStorage@@SGJPBUXMLPROP_ITEM@@PAPAV1@@Z.c)
 *     ?s_CreateUnmappedEntity@CXmlEntity@@SGJPAUIXmlReader@@W4XmlNodeType@@PAPAV1@@Z @ 0x69C5153D (-s_CreateUnmappedEntity@CXmlEntity@@SGJPAUIXmlReader@@W4XmlNodeType@@PAPAV1@@Z.c)
 * Callees:
 *     <none>
 */

CXmlElement *__thiscall CXmlElement::CXmlElement(CXmlElement *this)
{
  *(_DWORD *)this = &CXmlElement::`vftable';
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  return this;
}
