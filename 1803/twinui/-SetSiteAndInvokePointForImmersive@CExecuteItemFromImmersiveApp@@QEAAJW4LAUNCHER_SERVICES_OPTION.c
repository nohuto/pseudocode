/*
 * XREFs of ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1800E9BA4
 * Callers:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800EEE48 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x180168858 (_lambda_505a8942f2d525dd488b6e92becd0c96_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1800D9AEC (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_ea_1800D9AEC.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Z @ 0x1800D9D84 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPE.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180201CDC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z @ 0x1803B13E4 (-SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(CExecuteItem *a1, int a2, int a3, ...)
{
  int v4; // ebx
  void (__fastcall ***v5)(_QWORD, GUID *, char *); // rdi
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8[3]; // [rsp+38h] [rbp-18h] BYREF
  int v9; // [rsp+88h] [rbp+38h] BYREF
  int v10; // [rsp+90h] [rbp+40h] BYREF
  __int64 v11; // [rsp+98h] [rbp+48h] BYREF
  va_list va; // [rsp+98h] [rbp+48h]
  HWND v13; // [rsp+A0h] [rbp+50h] BYREF
  va_list va1; // [rsp+A0h] [rbp+50h]
  va_list va2; // [rsp+A8h] [rbp+58h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, HWND);
  v10 = a3;
  v9 = a2;
  v8[1] = -2LL;
  v8[0] = 0LL;
  LODWORD(v7) = 1;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
         v8,
         &v7,
         &v9);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE &,unsigned short const * &,HWND__ * &,IUnknown * &>(
           &v7,
           &v10,
           (__int64 *)va,
           (__int64 *)va1,
           (__int64 *)va2);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8[0] + 24LL))(v8[0], v7);
      v5 = (void (__fastcall ***)(_QWORD, GUID *, char *))((v8[0] + 40) & -(__int64)(v8[0] != 0));
      SafeRelease<IShellItemArray>((char *)a1 + 176);
      if ( v5 )
        (**v5)(v5, &GUID_00000000_0000_0000_c000_000000000046, (char *)a1 + 176);
      CExecuteItem::SetInvokePointFromHWND(a1, v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  return (unsigned int)v4;
}
