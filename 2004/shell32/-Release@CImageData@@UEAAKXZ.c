/*
 * XREFs of ?Release@CImageData@@UEAAKXZ @ 0x18002F760
 * Callers:
 *     ?CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z @ 0x18002F030 (-CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z.c)
 *     ?CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z @ 0x18002F370 (-CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z.c)
 *     ?Release@CImageData@@W7EAAKXZ @ 0x180130100 (-Release@CImageData@@W7EAAKXZ.c)
 *     ?Release@CImageData@@WBA@EAAKXZ @ 0x180130110 (-Release@CImageData@@WBA@EAAKXZ.c)
 *     ?Release@CImageData@@WBI@EAAKXZ @ 0x180130120 (-Release@CImageData@@WBI@EAAKXZ.c)
 *     ?CreateIShellImageData@CImageFactory@@UEAAJPEAPEAUIShellImageData@@@Z @ 0x1802CE690 (-CreateIShellImageData@CImageFactory@@UEAAJPEAPEAUIShellImageData@@@Z.c)
 * Callees:
 *     ??1CImageData@@EEAA@XZ @ 0x18002F844 (--1CImageData@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CImageData::Release(CImageData *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v2 && this )
  {
    CImageData::~CImageData(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xC8);
  }
  return v2;
}
