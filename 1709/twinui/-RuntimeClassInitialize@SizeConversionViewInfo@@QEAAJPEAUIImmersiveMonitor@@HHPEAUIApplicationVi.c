/*
 * XREFs of ?RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIImmersiveMonitor@@HHPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180025580
 * Callers:
 *     ??$MakeAndInitialize@VSizeConversionViewInfo@@V1@AEAPEAUIImmersiveMonitor@@AEAHAEAHAEAPEAUIApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YAJPEAPEAVSizeConversionViewInfo@@AEAPEAUIImmersiveMonitor@@AEAH2AEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800253FC (--$MakeAndInitialize@VSizeConversionViewInfo@@V1@AEAPEAUIImmersiveMonitor@@AEAHAEAHAEAPEAUIAppli.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180033020 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SizeConversionViewInfo::RuntimeClassInitialize(
        SizeConversionViewInfo *this,
        IVirtualDesktopWindowMoveManager *monitor,
        int hasAppDrawnTitleBar,
        int hasChrome,
        IVirtualDesktopWindowMoveManager *titlebarConfig)
{
  IImmersiveMonitor *ptr; // rcx
  HRESULT (__fastcall *GetHandle)(IImmersiveMonitor *, HMONITOR__ **); // rax
  int Handle; // eax
  HRESULT ScaleFactorForMonitor; // ebx
  unsigned int v13; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  HMONITOR__ *hmon; // [rsp+40h] [rbp+8h] BYREF
  DEVICE_SCALE_FACTOR monitorScale; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->m_monitor,
    monitor);
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->m_titlebarConfig,
    titlebarConfig);
  if ( hasChrome )
    this->m_chromeFlags |= 1u;
  if ( hasAppDrawnTitleBar )
    this->m_chromeFlags |= 2u;
  ptr = this->m_monitor.ptr_;
  GetHandle = ptr->GetHandle;
  if ( (char *)GetHandle == (char *)CImmersiveMonitor::GetHandle )
    Handle = CImmersiveMonitor::GetHandle((CImmersiveMonitor *)ptr, &hmon);
  else
    Handle = GetHandle(ptr, &hmon);
  ScaleFactorForMonitor = Handle;
  if ( Handle < 0 )
  {
    v13 = 60;
  }
  else
  {
    ScaleFactorForMonitor = GetScaleFactorForMonitor(hmon, &monitorScale);
    if ( ScaleFactorForMonitor >= 0 )
    {
      this->m_clientScale = monitorScale;
      return 0LL;
    }
    v13 = 63;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v13,
    "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
    ScaleFactorForMonitor);
  return (unsigned int)ScaleFactorForMonitor;
}
