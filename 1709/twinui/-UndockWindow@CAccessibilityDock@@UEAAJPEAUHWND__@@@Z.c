/*
 * XREFs of ?UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z @ 0x180166E60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1800F660C (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180165248 (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801652D4 (--1-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18016553C (-Destroy@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?StartActivity@UndockWindow@AccessibilityDockTelemetry@@QEAAXXZ @ 0x1801662EC (-StartActivity@UndockWindow@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801663B8 (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z @ 0x1801672A0 (-_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CAccessibilityDock::UndockWindow(CAccessibilityDock *this, HWND__ *hwnd, bool a3)
{
  HRESULT v5; // ebx
  AccessibilityDockTelemetry::UndockWindow activity; // [rsp+20h] [rbp-168h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AccessibilityDocking_UndockWindow_Start);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "UndockWindow",
    a3);
  activity.__vftable = (AccessibilityDockTelemetry::UndockWindow_vtbl *)AccessibilityDockTelemetry::UndockWindow::`vftable';
  AccessibilityDockTelemetry::UndockWindow::StartActivity(&activity);
  v5 = CAccessibilityDock::_s_WindowBelongsToCallingProcess(hwnd);
  if ( v5 >= 0 )
  {
    v5 = hwnd != *(HWND__ **)&this->gap10 ? 0x80070578 : 0;
    if ( *(HWND__ **)&this->gap10 == hwnd )
    {
      CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)((char *)this - 104));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgPublish._celem);
    }
  }
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    v5);
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AccessibilityDocking_UndockWindow_Stop);
  activity.__vftable = (AccessibilityDockTelemetry::UndockWindow_vtbl *)AccessibilityDockTelemetry::UndockWindow::`vftable';
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(&activity);
  return (unsigned int)v5;
}
