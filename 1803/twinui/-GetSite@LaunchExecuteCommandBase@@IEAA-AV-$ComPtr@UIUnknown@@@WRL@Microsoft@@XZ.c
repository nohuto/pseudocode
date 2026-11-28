/*
 * XREFs of ?GetSite@LaunchExecuteCommandBase@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800108AC
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180010580 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?Execute@DesktopAppXExecuteCommandBase@@UEAAJXZ @ 0x1800D53E0 (-Execute@DesktopAppXExecuteCommandBase@@UEAAJXZ.c)
 *     ?TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA?AW4DDEContinuationState@Storage@Internal@Windows@@PEAUIShellItem@@PEBGPEAUIDDEExecHelper@345@@Z @ 0x1800D6774 (-TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA-AW4DDEContinuationState@Storage@Interna.c)
 * Callees:
 *     ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchToMonitor@@AEAPEAUHMONITOR__@@@Z @ 0x18000FB50 (--$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x180010F90 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180010FC0 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180013CD4 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180023C84 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ @ 0x1800435C4 (-InternalRelease@-$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall LaunchExecuteCommandBase::GetSite(__int64 a1, _QWORD *a2)
{
  struct IUnknown **v4; // rdi
  HWND ForegroundWindow; // rax
  HMONITOR v6; // rax
  int v7; // eax
  CWRLObjectWithGITSite *v8; // rcx
  int (*v9)(CWRLObjectWithGITSite *__hidden, struct IUnknown *); // rax
  struct IUnknown *v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CLaunchToMonitor *v13; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v14; // [rsp+58h] [rbp+10h]
  HMONITOR v15; // [rsp+60h] [rbp+18h] BYREF

  v14 = a2;
  *a2 = 0LL;
  v4 = (struct IUnknown **)(a1 + 32);
  if ( (int)IUnknown_ServiceExists(
              *(struct IUnknown **)(a1 + 32),
              (const struct _GUID *)&SID_LaunchSourceViewSizePreference) >= 0
    || (int)IUnknown_ServiceExists(*v4, &GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3) >= 0 )
  {
    goto LABEL_14;
  }
  if ( *(_BYTE *)(a1 + 104) )
  {
    v6 = MonitorFromPoint(*(POINT *)(a1 + 108), 1u);
  }
  else
  {
    ForegroundWindow = GetForegroundWindow();
    v6 = MonitorFromWindow(ForegroundWindow, 1u);
  }
  v15 = v6;
  if ( v6 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease(&v13);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &>(
           &v13,
           (__int64 *)&v15);
    if ( v7 >= 0 )
    {
      v8 = (CLaunchToMonitor *)((char *)v13 + 16);
      v9 = *(int (**)(CWRLObjectWithGITSite *__hidden, struct IUnknown *))(*((_QWORD *)v13 + 2) + 24LL);
      v10 = *v4;
      if ( v9 == CWRLObjectWithGITSite::SetSite )
        CWRLObjectWithGITSite::SetSite(v8, v10);
      else
        ((void (__fastcall *)(CWRLObjectWithGITSite *, struct IUnknown *))v9)(v8, v10);
      Microsoft::WRL::ComPtr<IUnknown>::operator=(a2, v13);
      Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease(&v13);
      return a2;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x164,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)v7,
      1);
LABEL_14:
    Microsoft::WRL::ComPtr<IUnknown>::operator=(a2, v4);
  }
  return a2;
}
