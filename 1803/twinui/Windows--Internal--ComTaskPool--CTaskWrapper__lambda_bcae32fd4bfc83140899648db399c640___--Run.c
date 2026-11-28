/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640___::Run @ 0x180374F00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180374240 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCon.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640___::Run(
        __int64 a1)
{
  int v1; // eax
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v1 = AgileGitPtr::CopyLocal<IAudioFlyoutController>((AgileGitPtr *)(a1 + 16), &v5);
  if ( v1 < 0 )
  {
    v2 = 18LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v2,
      (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)v1);
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
  v1 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v5 + 32LL))(v5);
  if ( v1 < 0 )
  {
    v2 = 19LL;
    goto LABEL_5;
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
}
