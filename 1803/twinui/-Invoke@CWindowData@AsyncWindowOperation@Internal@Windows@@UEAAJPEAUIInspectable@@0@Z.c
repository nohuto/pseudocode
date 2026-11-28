/*
 * XREFs of ?Invoke@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJPEAUIInspectable@@0@Z @ 0x1800E57D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x180095914 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Invoke(
        Windows::Internal::AsyncWindowOperation::CWindowData *this,
        struct IInspectable *a2,
        struct IInspectable *a3)
{
  __int64 *v3; // rbx
  __int64 v4; // rcx
  __int64 v6; // [rsp+40h] [rbp+10h] BYREF
  struct IInspectable *v7; // [rsp+58h] [rbp+28h] BYREF

  v7 = 0LL;
  v3 = (__int64 *)((char *)this + 72);
  Microsoft::WRL::WeakRef::As<IInspectable>(
    (Windows::Internal::AsyncWindowOperation::CWindowData *)((char *)this + 72),
    &v7);
  v6 = 0LL;
  v4 = *v3;
  *v3 = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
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
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)&v7);
  return 0LL;
}
