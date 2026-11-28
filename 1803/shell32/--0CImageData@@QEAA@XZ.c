/*
 * XREFs of ??0CImageData@@QEAA@XZ @ 0x18001A0A0
 * Callers:
 *     ?CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z @ 0x1800198C0 (-CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z.c)
 *     ?CreateIShellImageData@CImageFactory@@UEAAJPEAPEAUIShellImageData@@@Z @ 0x180243340 (-CreateIShellImageData@CImageFactory@@UEAAJPEAPEAUIShellImageData@@@Z.c)
 *     ?CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z @ 0x1802433C0 (-CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z.c)
 * Callees:
 *     ??0CGraphicsInit@@QEAA@XZ @ 0x18001A7E4 (--0CGraphicsInit@@QEAA@XZ.c)
 */

CImageData *__fastcall CImageData::CImageData(CImageData *this)
{
  CImageData *result; // rax

  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *(_QWORD *)this = &CImageData::`vftable'{for `IShellImageData'};
  *((_QWORD *)this + 1) = &CImageData::`vftable'{for `IPersistFile'};
  *((_QWORD *)this + 2) = &CImageData::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 3) = &CImageData::`vftable'{for `IInitializeWithStream'};
  *((_QWORD *)this + 4) = &CImageData::`vftable'{for `CEncoderInfo'};
  CGraphicsInit::CGraphicsInit((CImageData *)((char *)this + 56));
  *((_DWORD *)this + 16) = 1;
  *((_DWORD *)this + 40) = 1;
  result = this;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  return result;
}
