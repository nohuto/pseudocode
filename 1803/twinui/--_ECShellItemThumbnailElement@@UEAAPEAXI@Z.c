/*
 * XREFs of ??_ECShellItemThumbnailElement@@UEAAPEAXI@Z @ 0x1803C9220
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x1803C90A8 (--1CShellItemThumbnailElement@@UEAA@XZ.c)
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
