/*
 * XREFs of ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803C2C04
 * Callers:
 *     wistd::__function::__func__lambda_f2f80eed96620f89d2d35c25cf898996__void___cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::operator() @ 0x18009DFC0 (wistd--__function--__func__lambda_f2f80eed96620f89d2d35c25cf898996__void___cdecl(___ea_18009DFC0.c)
 *     wistd::__function::__func__lambda_de7e0545f4287fbe381138d38a2ff2f3__void___cdecl(unsigned_long_const_&)_::operator() @ 0x1803C2E80 (wistd--__function--__func__lambda_de7e0545f4287fbe381138d38a2ff2f3__void___cdecl(un_ea_1803C2E80.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f3131f467b8ed5a2c64d18266e221058___::Run @ 0x1803C31C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f3131f467b8ed5a2c64d18266e221058___--Run.c)
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009AD60 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IAudioFlyoutController>(Microsoft::WRL::AgileRef *this, void **a2)
{
  void *v4; // rcx

  v4 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( *(_QWORD *)this )
    return Microsoft::WRL::AgileRef::InternalResolve(this, &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465, a2);
  *a2 = 0LL;
  return 2147942487LL;
}
