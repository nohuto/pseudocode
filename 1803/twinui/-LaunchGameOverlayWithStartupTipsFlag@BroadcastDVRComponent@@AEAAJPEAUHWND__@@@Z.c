/*
 * XREFs of ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z @ 0x18010EB20
 * Callers:
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x180111AF8 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A577C (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A9454 (--$GetActivationFactory@V-$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800A95DC (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ??$?0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z @ 0x1800C535C (--$-0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1800D76D8 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x180106E8C (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UWPGameBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180111278 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UWPGameBar@@@wil@@CAX_NW4ReportingKi.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall BroadcastDVRComponent::LaunchGameOverlayWithStartupTipsFlag(BroadcastDVRComponent *this, HWND a2)
{
  unsigned int v2; // edi
  const unsigned __int16 (*v3)[23]; // rdx
  __int64 *v4; // rax
  int v5; // eax
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rbx
  HSTRING *v10; // rax
  int v11; // eax
  __int64 *v12; // rax
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rsi
  int v18; // eax
  _BYTE v20[8]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v21; // [rsp+28h] [rbp-58h] BYREF
  __int64 v22; // [rsp+30h] [rbp-50h] BYREF
  __int64 v23; // [rsp+38h] [rbp-48h] BYREF
  __int64 v24[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v24[1] = -2LL;
  wil::Feature<__WilFeatureTraits_Feature_UWPGameBar>::ReportUsageToService(this, a2);
  v2 = 0;
  v24[0] = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v21 = 0LL;
  v20[0] = 0;
  v4 = (__int64 *)Windows::Internal::StringReference::StringReference(string, v3);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         *v4,
         v24);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 3430LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)v7);
    v2 = v6;
    goto LABEL_18;
  }
  v9 = v24[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  v10 = Windows::Internal::StringReference::StringReference(string, L"ms-gamingoverlay://startuptips");
  v11 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, *v10, &v22);
  v6 = v11;
  if ( v11 < 0 )
  {
    v7 = (unsigned int)v11;
    v8 = 3432LL;
    goto LABEL_17;
  }
  v12 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"Windows.System.Launcher");
  v13 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(*v12, &v23);
  v6 = v13;
  if ( v13 < 0 )
  {
    v7 = (unsigned int)v13;
    v8 = 3434LL;
    goto LABEL_17;
  }
  v14 = v23;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v14 + 64LL))(v14, v22, &v21);
  v6 = v15;
  if ( v15 < 0 )
  {
    v7 = (unsigned int)v15;
    v8 = 3436LL;
    goto LABEL_17;
  }
  v17 = v21;
  v6 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
         v21,
         0xFFFFFFFF,
         v16);
  if ( v6 < 0 || (v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 64LL))(v17, v20), v6 < 0) )
  {
    v8 = 3438LL;
    goto LABEL_16;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v21 + 64LL))(v21, v20);
  v6 = v18;
  if ( v18 < 0 )
  {
    v7 = (unsigned int)v18;
    v8 = 3440LL;
    goto LABEL_17;
  }
  if ( !v20[0] )
  {
    v6 = -2147467259;
    v8 = 3442LL;
LABEL_16:
    v7 = (unsigned int)v6;
    goto LABEL_17;
  }
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
  return v2;
}
