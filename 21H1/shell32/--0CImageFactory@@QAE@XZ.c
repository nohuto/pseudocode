/*
 * XREFs of ??0CImageFactory@@QAE@XZ @ 0x698A62EC
 * Callers:
 *     _CImageDataFactory_CreateInstance@12 @ 0x698A6230 (_CImageDataFactory_CreateInstance@12.c)
 * Callees:
 *     ??0CGraphicsInit@@QAE@XZ @ 0x698A6333 (--0CGraphicsInit@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CImageFactory *__thiscall CImageFactory::CImageFactory(CImageFactory *this)
{
  *((_DWORD *)this + 1) = &CEncoderInfo::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &CImageFactory::`vftable'{for `IShellImageDataFactory'};
  *((_DWORD *)this + 1) = &CImageFactory::`vftable'{for `CEncoderInfo'};
  *((_DWORD *)this + 4) = 1;
  CGraphicsInit::CGraphicsInit((CImageFactory *)((char *)this + 20));
  return this;
}
