/*
 * XREFs of ??_ECThumbnailControlHost@@MAEPAXI@Z @ 0x698F8D70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CThumbnailControlHost *__thiscall CThumbnailControlHost::`vector deleting destructor'(
        CThumbnailControlHost *this,
        char a2)
{
  *(_DWORD *)this = &CThumbnailControlHost::`vftable';
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x98);
  return this;
}
