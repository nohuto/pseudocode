/*
 * XREFs of ??_ECAssocExtensionElement@@UEAAPEAXI@Z @ 0x180200F20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CAssocProgidElement@@MEAA@XZ @ 0x1802009E0 (--1CAssocProgidElement@@MEAA@XZ.c)
 */

CAssocExtensionElement *__fastcall CAssocExtensionElement::`vector deleting destructor'(
        CAssocExtensionElement *this,
        char a2)
{
  CAssocProgidElement::~CAssocProgidElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
