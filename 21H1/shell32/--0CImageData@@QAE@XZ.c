/*
 * XREFs of ??0CImageData@@QAE@XZ @ 0x698A61AF
 * Callers:
 *     ?CreateImageFromFile@CImageFactory@@UAGJPBGPAPAUIShellImageData@@@Z @ 0x698A5D90 (-CreateImageFromFile@CImageFactory@@UAGJPBGPAPAUIShellImageData@@@Z.c)
 *     ?CreateImageFromStream@CImageFactory@@UAGJPAUIStream@@PAPAUIShellImageData@@@Z @ 0x698A6E20 (-CreateImageFromStream@CImageFactory@@UAGJPAUIStream@@PAPAUIShellImageData@@@Z.c)
 *     ?CreateIShellImageData@CImageFactory@@UAGJPAPAUIShellImageData@@@Z @ 0x69AF6110 (-CreateIShellImageData@CImageFactory@@UAGJPAPAUIShellImageData@@@Z.c)
 * Callees:
 *     ??0CGraphicsInit@@QAE@XZ @ 0x698A6333 (--0CGraphicsInit@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CImageData *__thiscall CImageData::CImageData(CImageData *this)
{
  CImageData *result; // eax

  *((_DWORD *)this + 4) = &CEncoderInfo::`vftable';
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 5) = 0;
  *(_DWORD *)this = &CImageData::`vftable'{for `IShellImageData'};
  *((_DWORD *)this + 1) = &CImageData::`vftable'{for `IPersistFile'};
  *((_DWORD *)this + 2) = &CImageData::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 3) = &CImageData::`vftable'{for `IInitializeWithStream'};
  *((_DWORD *)this + 4) = &CImageData::`vftable'{for `CEncoderInfo'};
  CGraphicsInit::CGraphicsInit((CImageData *)((char *)this + 28));
  *((_DWORD *)this + 8) = 1;
  *((_DWORD *)this + 28) = 1;
  result = this;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 32) = 0;
  return result;
}
