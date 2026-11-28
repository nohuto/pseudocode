/*
 * XREFs of ??_ECImageFactory@@EAEPAXI@Z @ 0x698A62C8
 * Callers:
 *     ?Release@CImageFactory@@UAGKXZ @ 0x698A62A0 (-Release@CImageFactory@@UAGKXZ.c)
 *     ??_ECImageFactory@@G3AEPAXI@Z @ 0x699AC7D0 (--_ECImageFactory@@G3AEPAXI@Z.c)
 * Callees:
 *     ??1CImageFactory@@EAE@XZ @ 0x698A636B (--1CImageFactory@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CImageFactory *__thiscall CImageFactory::`vector deleting destructor'(CImageFactory *this, char a2)
{
  CImageFactory::~CImageFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
