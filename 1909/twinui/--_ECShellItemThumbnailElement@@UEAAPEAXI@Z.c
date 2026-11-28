/*
 * XREFs of ??_ECShellItemThumbnailElement@@UEAAPEAXI@Z @ 0x180435000
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x180434E5C (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 */

CShellItemThumbnailElement *__fastcall CShellItemThumbnailElement::`vector deleting destructor'(
        CShellItemThumbnailElement *this,
        char a2)
{
  CShellItemThumbnailElement::~CShellItemThumbnailElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
