/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x180399E50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveSessionIdleDetector::UnsubscribeFromServices(
        CImmersiveSessionIdleDetector *this,
        struct IServiceProvider *a2)
{
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 18) )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           &v5) >= 0 )
    {
      if ( *((_DWORD *)this + 36) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 96LL))(v5);
      if ( *((_DWORD *)this + 37) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 80LL))(v5);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  return 0LL;
}
