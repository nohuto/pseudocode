/*
 * XREFs of ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Z @ 0x1801DE4EC
 * Callers:
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801DB4E0 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A47F4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1800A51B8 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@De.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteItemFromImmersiveApp::SetSiteForImmersive(__int64 a1)
{
  int v2; // edi
  void (__fastcall ***v3)(_QWORD, GUID *, __int64); // rbx
  _DWORD v5[6]; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v5[0] = 0;
  v7 = 0LL;
  v6 = 1;
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
         &v7,
         (__int64)&v6,
         (__int64)v5);
  if ( v2 >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL);
    v3 = (void (__fastcall ***)(_QWORD, GUID *, __int64))((v7 + 40) & -(__int64)(v7 != 0));
    SafeRelease<IShellItemArray>((__int64 *)(a1 + 176));
    if ( v3 )
      (**v3)(v3, &GUID_00000000_0000_0000_c000_000000000046, a1 + 176);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return (unsigned int)v2;
}
