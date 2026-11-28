/*
 * XREFs of ?s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAPEAUHBITMAP__@@@Z @ 0x180430380
 * Callers:
 *     _lambda_4ae24233cea6a441cc02de3eff5329e2_::operator() @ 0x18042FB84 (_lambda_4ae24233cea6a441cc02de3eff5329e2_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellItemThumbnailElement::s_ExtractIcon(
        IShellItem *psi,
        tagSIZE sizeScale,
        WTS_ALPHATYPE *pwtsAlphaType,
        HBITMAP__ **phbmp)
{
  int v8; // edi
  IShellItemImageFactoryPriv *ptr; // rdi
  HBITMAP__ *hbmp; // [rsp+30h] [rbp-10h] BYREF
  WTS_ALPHATYPE wtsAlphaType; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<ISharedBitmap> spSharedBitmap; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IShellItemImageFactoryPriv> spImageFactory; // [rsp+88h] [rbp+48h] BYREF

  *pwtsAlphaType = WTSAT_UNKNOWN;
  *phbmp = 0LL;
  spImageFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImageFactory);
  v8 = psi->QueryInterface(psi, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, (void **)&spImageFactory);
  if ( v8 >= 0 )
  {
    spSharedBitmap.ptr_ = 0LL;
    ptr = spImageFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSharedBitmap);
    v8 = ptr->GetSharedBitmap(ptr, sizeScale, 296, &spSharedBitmap.ptr_);
    if ( v8 >= 0 )
    {
      v8 = spSharedBitmap.ptr_->GetFormat(spSharedBitmap.ptr_, &wtsAlphaType);
      if ( v8 >= 0 )
      {
        v8 = spSharedBitmap.ptr_->Detach(spSharedBitmap.ptr_, &hbmp);
        if ( v8 >= 0 )
        {
          *pwtsAlphaType = wtsAlphaType;
          *phbmp = hbmp;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSharedBitmap);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImageFactory);
  return (unsigned int)v8;
}
