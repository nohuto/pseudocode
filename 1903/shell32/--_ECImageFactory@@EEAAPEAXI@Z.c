/*
 * XREFs of ??_ECImageFactory@@EEAAPEAXI@Z @ 0x18002A944
 * Callers:
 *     ?Release@CImageFactory@@UEAAKXZ @ 0x18002A910 (-Release@CImageFactory@@UEAAKXZ.c)
 *     ??_ECImageFactory@@G7EAAPEAXI@Z @ 0x18011CFF0 (--_ECImageFactory@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CGraphicsInit@@QEAA@XZ @ 0x18002A9B4 (--1CGraphicsInit@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CImageFactory *__fastcall CImageFactory::`vector deleting destructor'(CImageFactory *this, char a2)
{
  void *v4; // rcx

  *(_QWORD *)this = &CImageFactory::`vftable'{for `IShellImageDataFactory'};
  *((_QWORD *)this + 1) = &CImageFactory::`vftable'{for `CEncoderInfo'};
  CGraphicsInit::~CGraphicsInit((CImageFactory *)((char *)this + 40));
  v4 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 1) = &CEncoderInfo::`vftable';
  LocalFree(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x30uLL);
  return this;
}
