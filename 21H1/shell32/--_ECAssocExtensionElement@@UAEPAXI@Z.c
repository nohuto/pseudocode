/*
 * XREFs of ??_ECAssocExtensionElement@@UAEPAXI@Z @ 0x69A6DA50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocProgidElement@@MAE@XZ @ 0x6996F9F5 (--1CAssocProgidElement@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAssocExtensionElement *__thiscall CAssocExtensionElement::`vector deleting destructor'(
        CAssocExtensionElement *this,
        char a2)
{
  CAssocProgidElement::~CAssocProgidElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
