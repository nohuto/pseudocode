/*
 * XREFs of ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x1804B6BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x1800C53BC (--1CMemoryCachedImage@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CMemoryCachedImage *__fastcall CMemoryCachedImage::`scalar deleting destructor'(CMemoryCachedImage *this, char a2)
{
  CMemoryCachedImage::~CMemoryCachedImage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
