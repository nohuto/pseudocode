/*
 * XREFs of _lambda_23653ac9bb94c2aaf328357cd3c37d55_::operator() @ 0x1800B0C3C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55___::Run @ 0x1800B0D70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18001BB9C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     wil::ResultFromException__lambda_206098127066a342318ef94202d70895___ @ 0x1800B0A24 (wil--ResultFromException__lambda_206098127066a342318ef94202d70895___.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800F075C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z @ 0x1803C30A8 (-s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_23653ac9bb94c2aaf328357cd3c37d55_::operator()(_QWORD *a1)
{
  unsigned int *v2; // rdi
  __int64 result; // rax
  __int64 v4; // rbx
  void **v5; // rax
  _QWORD v6[5]; // [rsp+28h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+20h] BYREF
  __int64 v8; // [rsp+78h] [rbp+28h] BYREF
  HBITMAP ho; // [rsp+80h] [rbp+30h] BYREF

  v6[0] = a1 + 2;
  v6[1] = a1 + 3;
  v2 = (unsigned int *)(a1 + 1);
  v6[2] = a1 + 1;
  v6[3] = &ho;
  result = wil::ResultFromException__lambda_206098127066a342318ef94202d70895___((__int64)v6);
  if ( (int)result >= 0 )
  {
    v8 = 0LL;
    v4 = *a1;
    v5 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IObjectWithProgID>>(&v8);
    if ( (int)AgileGitPtr::CopyLocal((AgileGitPtr *)(v4 + 16), &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f, v5) >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( (int)CSplashScreenUIController::s_CreateSharedBitmap(ho, &ppv) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD, LPVOID))(*(_QWORD *)v8 + 32LL))(v8, *v2, ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  return result;
}
