/*
 * XREFs of ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x180465D40
 * Callers:
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x180466108 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?Release@CUnmappedXmlStorage@@UEAAKXZ @ 0x180468610 (-Release@CUnmappedXmlStorage@@UEAAKXZ.c)
 *     ?s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x18046C2C4 (-s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CXmlElement@@UEAA@XZ @ 0x180465C04 (--1CXmlElement@@UEAA@XZ.c)
 */

LPVOID *__fastcall CMappedXmlElement::`vector deleting destructor'(LPVOID *this, char a2)
{
  *this = &CMappedXmlElement::`vftable';
  CoTaskMemFree(this[5]);
  CXmlElement::~CXmlElement((CXmlElement *)this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
