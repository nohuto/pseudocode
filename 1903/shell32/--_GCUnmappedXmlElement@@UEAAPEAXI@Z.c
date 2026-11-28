/*
 * XREFs of ??_GCUnmappedXmlElement@@UEAAPEAXI@Z @ 0x180467EE0
 * Callers:
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x1804681AC (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CXmlElement@@UEAA@XZ @ 0x180467B8C (--1CXmlElement@@UEAA@XZ.c)
 */

LPVOID *__fastcall CUnmappedXmlElement::`scalar deleting destructor'(LPVOID *this, char a2)
{
  *this = &CUnmappedXmlElement::`vftable';
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[5]);
  CXmlElement::~CXmlElement((CXmlElement *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
