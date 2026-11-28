/*
 * XREFs of wistd::__function::__func__lambda_f2f80eed96620f89d2d35c25cf898996__void___cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::operator() @ 0x18009DC00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803C2394 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCon.c)
 */

void __fastcall wistd::__function::__func__lambda_f2f80eed96620f89d2d35c25cf898996__void___cdecl___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const____::operator()(
        __int64 a1,
        __int64 *a2)
{
  void *v2; // rcx
  __int64 v3; // [rsp+20h] [rbp-18h]
  void *v4; // [rsp+48h] [rbp+10h] BYREF

  v3 = *a2;
  if ( *((_DWORD *)a2 + 2) )
  {
    v4 = 0LL;
    if ( (int)AgileGitPtr::CopyLocal<IAudioFlyoutController>((Microsoft::WRL::AgileRef *)(a1 + 8), &v4) >= 0 )
      (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v4 + 24LL))(
        v4,
        1LL,
        (unsigned int)((_DWORD)v3 != 0) + 3);
    v2 = v4;
    if ( v4 )
    {
      v4 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 16LL))(v2);
    }
  }
}
