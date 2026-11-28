/*
 * XREFs of ??_ECAssocExtensionElement@@UEAAPEAXI@Z @ 0x1801FE4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAssocProgidElement@@MEAA@XZ @ 0x1801FDEF4 (--1CAssocProgidElement@@MEAA@XZ.c)
 */

CAssocExtensionElement *__fastcall CAssocExtensionElement::`vector deleting destructor'(
        CAssocExtensionElement *this,
        char a2)
{
  CAssocProgidElement::~CAssocProgidElement(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
