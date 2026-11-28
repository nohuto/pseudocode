/*
 * XREFs of ?GetSite@LaunchExecuteCommandBase@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18009163C
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x18008F180 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?Execute@DesktopAppXExecuteCommandBase@@UEAAJXZ @ 0x18014DC00 (-Execute@DesktopAppXExecuteCommandBase@@UEAAJXZ.c)
 *     ?TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA?AW4DDEContinuationState@Storage@Internal@Windows@@PEAUIShellItem@@PEBGPEAUIDDEExecHelper@345@@Z @ 0x18014F620 (-TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA-AW4DDEContinuationState@Storage@Interna.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchToMonitor@@AEAPEAUHMONITOR__@@@Z @ 0x18000B83C (--$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180023280 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620A8 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x18009174C (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall LaunchExecuteCommandBase::GetSite(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rdi
  HWND ForegroundWindow; // rax
  HMONITOR v6; // rax
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF
  __int64 *v11; // [rsp+58h] [rbp+28h]
  HMONITOR v12; // [rsp+60h] [rbp+30h] BYREF

  v11 = a2;
  *a2 = 0LL;
  v4 = (__int64 *)(a1 + 32);
  if ( (int)IUnknown_ServiceExists(
              *(struct IUnknown **)(a1 + 32),
              (const struct _GUID *)&SID_LaunchSourceViewSizePreference) >= 0
    || (int)IUnknown_ServiceExists((struct IUnknown *)*v4, &GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3) >= 0 )
  {
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(a2, v4);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 104) )
    {
      v6 = MonitorFromPoint(*(POINT *)(a1 + 108), 1u);
    }
    else
    {
      ForegroundWindow = GetForegroundWindow();
      v6 = MonitorFromWindow(ForegroundWindow, 1u);
    }
    v12 = v6;
    if ( v6 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      v7 = Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &>(
             &v10,
             (__int64 *)&v12);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x16A,
          (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          (const char *)(unsigned int)v7,
          1);
        __debugbreak();
      }
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v10 + 16) + 24LL))(v10 + 16, *v4);
      Microsoft::WRL::ComPtr<IUnknown>::operator=(a2, v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
  }
  return a2;
}
