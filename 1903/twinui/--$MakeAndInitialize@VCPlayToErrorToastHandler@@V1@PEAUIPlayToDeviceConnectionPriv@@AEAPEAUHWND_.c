/*
 * XREFs of ??$MakeAndInitialize@VCPlayToErrorToastHandler@@V1@PEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@@Details@WRL@Microsoft@@YAJPEAPEAVCPlayToErrorToastHandler@@$$QEAPEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@3@Z @ 0x180398154
 * Callers:
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x18039C170 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CPlayToErrorToastHandler@@QEAA@XZ @ 0x180398B80 (--0CPlayToErrorToastHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CPlayToErrorToastHandler@@QEAAJPEAUIPlayToDeviceConnectionPriv@@PEAUHWND__@@PEBG2@Z @ 0x18039BDC4 (-RuntimeClassInitialize@CPlayToErrorToastHandler@@QEAAJPEAUIPlayToDeviceConnectionPriv@@PEAUHWND.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlayToErrorToastHandler,CPlayToErrorToastHandler,IPlayToDeviceConnectionPriv *,HWND__ * &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        CPlayToErrorToastHandler **result,
        IPlayToDeviceConnectionPriv **<args_0>,
        HWND__ **<args_1>,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *<args_2>,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *<args_3>)
{
  CPlayToErrorToastHandler *v9; // rax
  int v10; // edi
  CPlayToErrorToastHandler *v11; // rax
  CPlayToErrorToastHandler *v12; // rbx
  wchar_t *pszStringData; // r9
  HWND__ *v14; // r8
  Microsoft::WRL::ComPtr<CPlayToErrorToastHandler> object; // [rsp+50h] [rbp+8h] BYREF

  *result = 0LL;
  v9 = (CPlayToErrorToastHandler *)operator new(0xA0uLL, &std::nothrow);
  if ( v9 )
  {
    CPlayToErrorToastHandler::CPlayToErrorToastHandler(v9);
    v12 = v11;
    pszStringData = <args_2>->_pszStringData;
    v14 = *<args_1>;
    object.ptr_ = v11;
    v10 = CPlayToErrorToastHandler::RuntimeClassInitialize(v11, *<args_0>, v14, pszStringData, <args_3>->_pszStringData);
    if ( v10 >= 0 )
    {
      if ( v12 )
        v12->AddRef(v12);
      *result = v12;
      v10 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
