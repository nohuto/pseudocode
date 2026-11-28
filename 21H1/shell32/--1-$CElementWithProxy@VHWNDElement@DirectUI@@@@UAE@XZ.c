/*
 * XREFs of ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UAE@XZ @ 0x69C2FF50
 * Callers:
 *     ??0IndividualConflictsDialogHWNDElement@@QAE@XZ @ 0x69C2FE4C (--0IndividualConflictsDialogHWNDElement@@QAE@XZ.c)
 *     ??1IndividualConflictsDialogHWNDElement@@UAE@XZ @ 0x69C3015D (--1IndividualConflictsDialogHWNDElement@@UAE@XZ.c)
 *     ??_E?$CElementWithProxy@VHWNDElement@DirectUI@@@@UAEPAXI@Z @ 0x69C30270 (--_E-$CElementWithProxy@VHWNDElement@DirectUI@@@@UAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x69C31D65 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

void __thiscall CElementWithProxy<DirectUI::HWNDElement>::~CElementWithProxy<DirectUI::HWNDElement>(
        CSafeElementProxy **this)
{
  CSafeElementProxy *v2; // ecx

  v2 = this[42];
  *this = (CSafeElementProxy *)&CElementWithProxy<DirectUI::HWNDElement>::`vftable';
  if ( v2 )
  {
    CSafeElementProxy::Detach(v2);
    CSafeElementProxy::Release(this[42]);
  }
  DirectUI::HWNDElement::~HWNDElement((DirectUI::HWNDElement *)this);
}
