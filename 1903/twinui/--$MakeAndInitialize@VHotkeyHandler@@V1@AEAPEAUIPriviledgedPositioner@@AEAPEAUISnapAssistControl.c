/*
 * XREFs of ??$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Details@WRL@Microsoft@@YAJPEAPEAVHotkeyHandler@@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Z @ 0x180032204
 * Callers:
 *     ?SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@AEBU_GUID@@PEAPEAX@Z @ 0x180031FD8 (-SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0HotkeyHandler@@QEAA@XZ @ 0x1800322E8 (--0HotkeyHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@HotkeyHandler@@QEAAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@@Z @ 0x180057F6C (-RuntimeClassInitialize@HotkeyHandler@@QEAAJPEAUIPriviledgedPositioner@@PEAUISnapAssistControlle.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<HotkeyHandler,HotkeyHandler,IPriviledgedPositioner * &,ISnapAssistController * &,IImmersiveMonitorManager * &,IApplicationViewCollection * &,IImmersiveSettingsCache * &,ITabletModeController * &,IInputTracker * &>(
        HotkeyHandler **result,
        IPriviledgedPositioner **<args_0>,
        ISnapAssistController **<args_1>,
        IImmersiveMonitorManager **<args_2>,
        IApplicationViewCollection **<args_3>,
        IImmersiveSettingsCache **<args_4>,
        ITabletModeController **<args_5>,
        IInputTracker **<args_6>)
{
  HotkeyHandler *v12; // rax
  HotkeyHandler *v13; // rax
  HotkeyHandler *v14; // rbx
  IImmersiveMonitorManager *v15; // r9
  ISnapAssistController *v16; // r8
  int v17; // edi
  Microsoft::WRL::ComPtr<HotkeyHandler> object; // [rsp+60h] [rbp+8h] BYREF

  *result = 0LL;
  v12 = (HotkeyHandler *)operator new(0x1A0uLL, &std::nothrow);
  if ( v12 )
  {
    HotkeyHandler::HotkeyHandler(v12);
    v14 = v13;
    v15 = *<args_2>;
    v16 = *<args_1>;
    object.ptr_ = v13;
    v17 = HotkeyHandler::RuntimeClassInitialize(v13, *<args_0>, v16, v15, *<args_3>, *<args_4>, *<args_5>, *<args_6>);
    if ( v17 >= 0 )
    {
      if ( v14 )
        v14->AddRef(v14);
      *result = v14;
      v17 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v17;
}
