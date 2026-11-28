/*
 * XREFs of ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1801C0310
 * Callers:
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801BCE84 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180120290 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1801BB6E4 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_ea_1801BB6E4.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Z @ 0x1801BB724 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPE.c)
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z @ 0x1803E3678 (-SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z.c)
 */

__int64 CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(__int64 *a1, __int64 a2, int a3, ...)
{
  int v4; // ebx
  void (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  int v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF
  int v10; // [rsp+88h] [rbp+38h] BYREF
  int v11; // [rsp+90h] [rbp+40h] BYREF
  __int64 v12; // [rsp+98h] [rbp+48h] BYREF
  va_list va; // [rsp+98h] [rbp+48h]
  HWND v14; // [rsp+A0h] [rbp+50h] BYREF
  va_list va1; // [rsp+A0h] [rbp+50h]
  __int64 v16; // [rsp+A8h] [rbp+58h] BYREF
  va_list va2; // [rsp+A8h] [rbp+58h]
  va_list va3; // [rsp+B0h] [rbp+60h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, HWND);
  va_copy(va3, va2);
  v16 = va_arg(va3, _QWORD);
  v11 = a3;
  v9 = 0LL;
  v7 = 0;
  v8 = 0LL;
  v10 = 1;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
         &v8,
         &v10,
         &v7);
  if ( v4 >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va2);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE &,unsigned short const * &,HWND__ * &,IUnknown * &>(
           (__int64 *)va2,
           &v11,
           (__int64 *)va,
           (__int64 *)va1,
           &v9);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, v16);
      v5 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))((v8 + 40) & -(__int64)(v8 != 0));
      SafeRelease<IShellItemArray>(a1 + 22);
      if ( v5 )
        (**v5)(v5, &GUID_00000000_0000_0000_c000_000000000046, a1 + 22);
      CExecuteItem::SetInvokePointFromHWND((CExecuteItem *)a1, v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v4;
}
