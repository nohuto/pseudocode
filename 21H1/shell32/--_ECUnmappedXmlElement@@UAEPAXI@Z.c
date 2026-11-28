/*
 * XREFs of ??_ECUnmappedXmlElement@@UAEPAXI@Z @ 0x69C4C140
 * Callers:
 *     ?AddChildUnmappedElem@CXmlElement@@QAEJPAUIXmlReader@@PAPAV1@@Z @ 0x69C4C43F (-AddChildUnmappedElem@CXmlElement@@QAEJPAUIXmlReader@@PAPAV1@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CXmlElement@@UAE@XZ @ 0x69C4BF1B (--1CXmlElement@@UAE@XZ.c)
 */

CUnmappedXmlElement *__thiscall CUnmappedXmlElement::`vector deleting destructor'(CUnmappedXmlElement *this, char a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &CUnmappedXmlElement::`vftable';
  CoTaskMemFree(v4);
  CoTaskMemFree(*((LPVOID *)this + 5));
  CXmlElement::~CXmlElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
