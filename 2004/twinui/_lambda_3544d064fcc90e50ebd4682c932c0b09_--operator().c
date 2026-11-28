/*
 * XREFs of _lambda_3544d064fcc90e50ebd4682c932c0b09_::operator() @ 0x1803AE2C8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09___::Run @ 0x1803AEE30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009A610 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___ @ 0x1803ADD50 (wil--ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___.c)
 *     ?s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z @ 0x1803AF45C (-s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_3544d064fcc90e50ebd4682c932c0b09_::operator()(unsigned int *a1)
{
  unsigned int *v2; // rdi
  __int64 result; // rax
  Microsoft::WRL::AgileRef *v4; // rcx
  int v5; // eax
  _QWORD v6[5]; // [rsp+28h] [rbp-28h] BYREF
  void *v7; // [rsp+70h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+28h] BYREF
  HBITMAP ho; // [rsp+80h] [rbp+30h] BYREF

  v6[0] = a1 + 4;
  v6[1] = a1 + 6;
  v2 = a1 + 2;
  v6[2] = a1 + 2;
  v6[3] = &ho;
  result = wil::ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___((__int64)v6);
  if ( (int)result >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    v4 = (Microsoft::WRL::AgileRef *)(*(_QWORD *)a1 + 16LL);
    if ( *(_QWORD *)v4 )
    {
      v5 = Microsoft::WRL::AgileRef::InternalResolve(v4, &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f, &v7);
    }
    else
    {
      v7 = 0LL;
      v5 = -2147024809;
    }
    if ( v5 >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      if ( (int)CSplashScreenUIController::s_CreateSharedBitmap(ho, &ppv) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD, LPVOID))(*(_QWORD *)v7 + 32LL))(v7, *v2, ppv);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    }
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  return result;
}
