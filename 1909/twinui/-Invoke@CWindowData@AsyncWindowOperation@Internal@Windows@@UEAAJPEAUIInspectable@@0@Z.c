/*
 * XREFs of ?Invoke@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJPEAUIInspectable@@0@Z @ 0x18015C000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18003EB0C (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Invoke(
        Windows::Internal::AsyncWindowOperation::CWindowData *this,
        struct IInspectable *a2,
        struct IInspectable *a3)
{
  __int64 *v3; // rbx
  __int64 v5[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+10h] BYREF
  struct IInspectable *v7; // [rsp+58h] [rbp+28h] BYREF

  v5[1] = -2LL;
  v7 = 0LL;
  v3 = (__int64 *)((char *)this + 72);
  Microsoft::WRL::WeakRef::As<IInspectable>(
    (Windows::Internal::AsyncWindowOperation::CWindowData *)((char *)this + 72),
    &v7);
  v6 = 0LL;
  v5[0] = *v3;
  *v3 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v5);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
  if ( v7 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    ((void (__fastcall *)(struct IInspectable *, GUID *, __int64 *))v7->lpVtbl->QueryInterface)(
      v7,
      &GUID_7a900af8_b975_45f7_8c93_3ae17df5c5d0,
      &v6);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
  return 0LL;
}
