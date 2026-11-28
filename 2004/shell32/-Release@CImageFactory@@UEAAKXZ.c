/*
 * XREFs of ?Release@CImageFactory@@UEAAKXZ @ 0x18002FA00
 * Callers:
 *     CImageDataFactory_CreateInstance @ 0x18002F950 (CImageDataFactory_CreateInstance.c)
 * Callees:
 *     ??1CGraphicsInit@@QEAA@XZ @ 0x18002FA80 (--1CGraphicsInit@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImageFactory::Release(CImageFactory *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CImageFactory::`vftable'{for `IShellImageDataFactory'};
    *((_QWORD *)this + 1) = &CImageFactory::`vftable'{for `CEncoderInfo'};
    CGraphicsInit::~CGraphicsInit((CImageFactory *)((char *)this + 40));
    *((_QWORD *)this + 1) = &CEncoderInfo::`vftable';
    LocalFree(*((HLOCAL *)this + 3));
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
