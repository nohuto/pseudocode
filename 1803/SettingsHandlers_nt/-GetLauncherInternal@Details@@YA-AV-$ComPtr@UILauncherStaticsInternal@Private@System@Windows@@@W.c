/*
 * XREFs of ?GetLauncherInternal@Details@@YA?AV?$ComPtr@UILauncherStaticsInternal@Private@System@Windows@@@WRL@Microsoft@@XZ @ 0x1800CE8B0
 * Callers:
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA?AV?$ComPtr@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAUHWND__@@_N@Z @ 0x1800CEC34 (-LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA-AV-$ComPtr@U-$IAsyncOperation@PEAVLau.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1800CD800 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800CD99C (--$GetActivationFactory@V-$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Details::GetLauncherInternal(__int64 *a1, const unsigned __int16 *a2)
{
  __int64 *v3; // rax
  int v4; // eax
  int v5; // eax
  __int64 v7[3]; // [rsp+28h] [rbp-50h] BYREF
  HSTRING v8; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v7[1] = -2LL;
  v7[2] = (__int64)a1;
  v7[0] = 0LL;
  v3 = (__int64 *)Windows::Internal::StringReference::StringReference(&v8, (const unsigned __int16 (*)[24])a2);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2>>(*v3, v7);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      54LL,
      (__int64)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  *a1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v7[0])(
         v7[0],
         &GUID_d906c164_6384_416f_b6d4_e9317ab95053,
         a1);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      56LL,
      (__int64)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  return a1;
}
