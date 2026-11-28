/*
 * XREFs of ??_GCMemoryCachedImage@@UAEPAXI@Z @ 0x69C8B140
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMemoryCachedImage@@UAE@XZ @ 0x6995CE4C (--1CMemoryCachedImage@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CMemoryCachedImage *__thiscall CMemoryCachedImage::`scalar deleting destructor'(CMemoryCachedImage *this, char a2)
{
  CMemoryCachedImage::~CMemoryCachedImage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
