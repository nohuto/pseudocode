/*
 * XREFs of ?_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@@Z @ 0x1804946C0
 * Callers:
 *     ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x180492750 (-ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_IsPixelMonochrome@CLockScreenApplicationManagerBase@@IEAA_NK_N@Z @ 0x1804939F8 (-_IsPixelMonochrome@CLockScreenApplicationManagerBase@@IEAA_NK_N@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_ValidateBadgeMonochrome(
        CLockScreenApplicationManagerBase *this,
        unsigned int ulScale,
        bool fImageIsHighContrastWhite,
        IWICImagingFactory *pImagingFactory,
        IWICBitmapSource *pBitmapSource)
{
  int i; // ebx
  unsigned int v8; // ebx
  unsigned int v9; // esi
  unsigned __int64 v10; // rax
  unsigned __int8 *v11; // rax
  unsigned __int8 *v12; // rdi
  HRESULT v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r9
  bool IsPixelMonochrome; // al
  int v17; // r9d
  IWICFormatConverter *pFormatConverter; // [rsp+50h] [rbp+8h] BYREF

  pFormatConverter = (IWICFormatConverter *)this;
  i = pImagingFactory->CreateFormatConverter(pImagingFactory, &pFormatConverter);
  if ( i >= 0 )
  {
    i = ((__int64 (__fastcall *)(IWICFormatConverter *, IWICBitmapSource *, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))pFormatConverter->Initialize)(
          pFormatConverter,
          pBitmapSource,
          &GUID_WICPixelFormat32bppRGBA,
          0LL,
          0LL,
          0LL,
          0);
    if ( i >= 0 )
    {
      v8 = 24 * ulScale / 0x64;
      v9 = v8 * v8;
      v10 = 4LL * v8 * v8;
      if ( !is_mul_ok(v8 * v8, 4uLL) )
        v10 = -1LL;
      v11 = (unsigned __int8 *)operator new[](v10, &std::nothrow);
      v12 = v11;
      if ( v11 )
      {
        v13 = pFormatConverter->CopyPixels(pFormatConverter, 0LL, 4 * v8, 4 * v9, v11);
        v15 = 0LL;
        for ( i = v13; i >= 0; v15 = (unsigned int)(v17 + 1) )
        {
          if ( (unsigned int)v15 >= v9 )
            break;
          IsPixelMonochrome = CLockScreenApplicationManagerBase::_IsPixelMonochrome(
                                (CLockScreenApplicationManagerBase *)v14,
                                *(_DWORD *)&v12[4 * v15],
                                fImageIsHighContrastWhite);
          v14 = 2147942487LL;
          if ( !IsPixelMonochrome )
            i = -2147024809;
        }
        operator delete(v12);
      }
      else
      {
        i = -2147024882;
      }
    }
    pFormatConverter->Release(pFormatConverter);
  }
  return (unsigned int)i;
}
