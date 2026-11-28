/*
 * XREFs of ??_ECMappedXmlElement@@UAEPAXI@Z @ 0x69C4BFB0
 * Callers:
 *     ??_GCUnmappedXmlStorage@@AAEPAXI@Z @ 0x69C4C21B (--_GCUnmappedXmlStorage@@AAEPAXI@Z.c)
 *     ?AddChildMappedElem@CXmlElement@@QAEJPBUXMLPROP_ITEM@@PAPAV1@@Z @ 0x69C4C3C4 (-AddChildMappedElem@CXmlElement@@QAEJPBUXMLPROP_ITEM@@PAPAV1@@Z.c)
 *     ?s_CreateInstance@CUnmappedXmlStorage@@SGJPBUXMLPROP_ITEM@@PAPAV1@@Z @ 0x69C51350 (-s_CreateInstance@CUnmappedXmlStorage@@SGJPBUXMLPROP_ITEM@@PAPAV1@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CXmlElement@@UAE@XZ @ 0x69C4BF1B (--1CXmlElement@@UAE@XZ.c)
 */

CMappedXmlElement *__thiscall CMappedXmlElement::`vector deleting destructor'(CMappedXmlElement *this, char a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 5);
  *(_DWORD *)this = &CMappedXmlElement::`vftable';
  CoTaskMemFree(v4);
  CXmlElement::~CXmlElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
