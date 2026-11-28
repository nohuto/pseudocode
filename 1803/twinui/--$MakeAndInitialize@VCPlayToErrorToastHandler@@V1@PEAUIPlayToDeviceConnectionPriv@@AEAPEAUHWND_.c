/*
 * XREFs of ??$MakeAndInitialize@VCPlayToErrorToastHandler@@V1@PEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@@Details@WRL@Microsoft@@YAJPEAPEAVCPlayToErrorToastHandler@@$$QEAPEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@3@Z @ 0x180315780
 * Callers:
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x180319510 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CPlayToErrorToastHandler@@QEAA@XZ @ 0x18031613C (--0CPlayToErrorToastHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CPlayToErrorToastHandler@@QEAAJPEAUIPlayToDeviceConnectionPriv@@PEAUHWND__@@PEBG2@Z @ 0x180319174 (-RuntimeClassInitialize@CPlayToErrorToastHandler@@QEAAJPEAUIPlayToDeviceConnectionPriv@@PEAUHWND.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlayToErrorToastHandler,CPlayToErrorToastHandler,IPlayToDeviceConnectionPriv *,HWND__ * &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        CPlayToErrorToastHandler **a1,
        struct IUnknown **a2,
        HWND *a3,
        const unsigned __int16 **a4,
        const unsigned __int16 **a5)
{
  CPlayToErrorToastHandler *v9; // rax
  int v10; // edi
  CPlayToErrorToastHandler *v11; // rbx
  const unsigned __int16 *v12; // r9
  HWND v13; // r8
  CPlayToErrorToastHandler *v15; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = (CPlayToErrorToastHandler *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v11 = CPlayToErrorToastHandler::CPlayToErrorToastHandler(v9);
    v12 = *a4;
    v13 = *a3;
    v15 = v11;
    v10 = CPlayToErrorToastHandler::RuntimeClassInitialize(v11, *a2, v13, v12, *a5);
    if ( v10 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(CPlayToErrorToastHandler *))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      v10 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
