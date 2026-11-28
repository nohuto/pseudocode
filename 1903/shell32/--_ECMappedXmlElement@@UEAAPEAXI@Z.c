/*
 * XREFs of ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x180467CD0
 * Callers:
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x1804680F4 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?Release@CUnmappedXmlStorage@@UEAAKXZ @ 0x18046A5F0 (-Release@CUnmappedXmlStorage@@UEAAKXZ.c)
 *     ?s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x18046E294 (-s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CXmlElement@@UEAA@XZ @ 0x180467B8C (--1CXmlElement@@UEAA@XZ.c)
 */

LPVOID *__fastcall CMappedXmlElement::`vector deleting destructor'(LPVOID *this, char a2)
{
  *this = &CMappedXmlElement::`vftable';
  CoTaskMemFree(this[5]);
  CXmlElement::~CXmlElement((CXmlElement *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
