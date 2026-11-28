/*
 * XREFs of ??_GCImageData@@EAEPAXI@Z @ 0x698A5FA8
 * Callers:
 *     ?Release@CImageData@@UAGKXZ @ 0x698A5F80 (-Release@CImageData@@UAGKXZ.c)
 *     ??_ECImageData@@GBA@AEPAXI@Z @ 0x699AC7C0 (--_ECImageData@@GBA@AEPAXI@Z.c)
 * Callees:
 *     ??1CImageData@@EAE@XZ @ 0x698A5FD2 (--1CImageData@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CImageData *__thiscall CImageData::`scalar deleting destructor'(CImageData *this, char a2)
{
  CImageData::~CImageData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
