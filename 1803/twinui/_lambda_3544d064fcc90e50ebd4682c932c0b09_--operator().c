/*
 * XREFs of _lambda_3544d064fcc90e50ebd4682c932c0b09_::operator() @ 0x18035D35C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09___::Run @ 0x18035DCF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800427F4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___ @ 0x18035CD38 (wil--ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___.c)
 *     ?s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z @ 0x18035E304 (-s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_3544d064fcc90e50ebd4682c932c0b09_::operator()(unsigned int *a1)
{
  unsigned int *v2; // rdi
  __int64 result; // rax
  _QWORD v4[5]; // [rsp+28h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+20h] BYREF
  void *v6; // [rsp+78h] [rbp+28h] BYREF
  HBITMAP ho; // [rsp+80h] [rbp+30h] BYREF

  v4[0] = a1 + 4;
  v4[1] = a1 + 6;
  v2 = a1 + 2;
  v4[2] = a1 + 2;
  v4[3] = &ho;
  result = wil::ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___((__int64)v4);
  if ( (int)result >= 0 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    if ( (int)AgileGitPtr::CopyLocal(
                (AgileGitPtr *)(*(_QWORD *)a1 + 16LL),
                &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
                &v6) >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( (int)CSplashScreenUIController::s_CreateSharedBitmap(ho, &ppv) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD, LPVOID))(*(_QWORD *)v6 + 32LL))(v6, *v2, ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  }
  return result;
}
