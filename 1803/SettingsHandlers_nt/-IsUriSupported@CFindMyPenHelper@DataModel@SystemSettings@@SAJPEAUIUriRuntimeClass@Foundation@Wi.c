/*
 * XREFs of ?IsUriSupported@CFindMyPenHelper@DataModel@SystemSettings@@SAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@PEA_N@Z @ 0x180060BF4
 * Callers:
 *     ?Invoke@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z @ 0x1801E9E70 (-Invoke@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180089E70 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800CD99C (--$GetActivationFactory@V-$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@W4LaunchQuerySupportStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@W4LaunchQuerySupportStatus@System@Windows@@@23@@@YAJPEAU?$IAsyncOperation@W4LaunchQuerySupportStatus@System@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801E916C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@W4LaunchQuerySupportStatus@System@Window.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CFindMyPenHelper::IsUriSupported(
        struct Windows::Foundation::IUriRuntimeClass *a1,
        HSTRING a2,
        bool *a3)
{
  int v6; // eax
  int Support; // ebx
  __int64 v8; // rbx
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rdi
  int v14; // [rsp+20h] [rbp-60h]
  int v15; // [rsp+30h] [rbp-50h] BYREF
  int v16[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v17[1] = -2LL;
  v17[0] = 0LL;
  v19 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.System.Launcher", 0x18u, 0x17u);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2>>(v19, v17);
  Support = v6;
  if ( v6 >= 0 )
  {
    *(_QWORD *)v16 = 0LL;
    v8 = v17[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
    v9 = (*(__int64 (__fastcall **)(__int64, struct Windows::Foundation::IUriRuntimeClass *, _QWORD, HSTRING))(*(_QWORD *)v8 + 80LL))(
           v8,
           a1,
           0LL,
           a2);
    Support = v9;
    if ( v9 >= 0 )
    {
      v15 = 4;
      v12 = *(_QWORD *)v16;
      Support = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchQuerySupportStatus>,Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchQuerySupportStatus>>(*(_QWORD *)v16);
      if ( Support >= 0 )
      {
        Support = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 64LL))(v12, &v15);
        if ( Support >= 0 )
        {
          *a3 = v15 == 0;
          Support = 0;
LABEL_10:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
          goto LABEL_11;
        }
      }
      v10 = (unsigned int)Support;
      v11 = 536LL;
    }
    else
    {
      v10 = (unsigned int)v9;
      v11 = 533LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)v10,
      (int)v16);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x213,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
    (const char *)(unsigned int)v6,
    v14);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  return (unsigned int)Support;
}
