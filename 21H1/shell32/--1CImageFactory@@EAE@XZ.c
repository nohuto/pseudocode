/*
 * XREFs of ??1CImageFactory@@EAE@XZ @ 0x698A636B
 * Callers:
 *     ??_ECImageFactory@@EAEPAXI@Z @ 0x698A62C8 (--_ECImageFactory@@EAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CImageFactory::~CImageFactory(CImageFactory *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  *(_DWORD *)this = &CImageFactory::`vftable'{for `IShellImageDataFactory'};
  *((_DWORD *)this + 1) = &CImageFactory::`vftable'{for `CEncoderInfo'};
  if ( *((_DWORD *)this + 5) )
  {
    GdiplusShutdown(*((_DWORD *)this + 5));
    *((_DWORD *)this + 5) = 0;
  }
  v2 = (void *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 1) = &CEncoderInfo::`vftable';
  LocalFree(v2);
}
