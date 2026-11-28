/*
 * XREFs of ??_ECTranscodedImage@@UEAAPEAXI@Z @ 0x1800BC680
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x1800C66A4 (--1CMemoryCachedImage@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTranscodedImage *__fastcall CTranscodedImage::`vector deleting destructor'(CTranscodedImage *this, char a2)
{
  CMemoryCachedImage::~CMemoryCachedImage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x5C8);
  return this;
}
