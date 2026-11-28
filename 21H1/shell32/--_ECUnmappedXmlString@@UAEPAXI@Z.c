/*
 * XREFs of ??_ECUnmappedXmlString@@UAEPAXI@Z @ 0x69C4C250
 * Callers:
 *     ?_StandardDestroyCB@?$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@CGHPAVCUnmappedXmlString@@PAX@Z @ 0x69C50730 (-_StandardDestroyCB@-$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@CGHPAVCUnmappe.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CUnmappedXmlString *__thiscall CUnmappedXmlString::`vector deleting destructor'(CUnmappedXmlString *this, char a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 2);
  *(_DWORD *)this = &CUnmappedXmlString::`vftable';
  CoTaskMemFree(v4);
  *(_DWORD *)this = &CComTaskContext::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
