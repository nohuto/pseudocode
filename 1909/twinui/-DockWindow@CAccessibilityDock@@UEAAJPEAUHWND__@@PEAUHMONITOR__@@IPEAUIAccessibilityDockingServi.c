/*
 * XREFs of ?DockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@IPEAUIAccessibilityDockingServiceCallback@@@Z @ 0x180115F70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801158FC (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ??1?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180115994 (--1-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180115DB0 (-Destroy@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ @ 0x180116B10 (-StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180116F10 (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 */

__int64 __fastcall CAccessibilityDock::DockWindow(
        HWND *this,
        HWND a2,
        __int64 a3,
        int a4,
        struct IAccessibilityDockingServiceCallback *a5)
{
  int v8; // eax
  int v9; // edi
  HWND *v10; // rbp
  HWND v11; // rcx
  struct IAccessibilityDockingServiceCallback *v12; // rax
  __int64 v13; // r8
  struct IAccessibilityDockingServiceCallback *v15; // [rsp+30h] [rbp-178h] BYREF
  _QWORD v16[40]; // [rsp+40h] [rbp-168h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AccessibilityDocking_DockWindow_Start, a3);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"DockWindow");
  v16[0] = &AccessibilityDockTelemetry::DockWindow::`vftable';
  AccessibilityDockTelemetry::DockWindow::StartActivity((AccessibilityDockTelemetry::DockWindow *)v16);
  if ( this[5] != a2 )
  {
    v9 = -2147467259;
    goto LABEL_21;
  }
  v8 = *((_DWORD *)this + 12);
  v9 = 0;
  *((_DWORD *)this + 12) = a4;
  if ( v8 == a4 )
    goto LABEL_16;
  if ( *((_DWORD *)this + 18) )
  {
    v10 = this - 13;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(HWND, __int64, char *))(*(_QWORD *)this[8] + 56LL))(this[8], 2LL, (char *)this + 92);
    if ( v9 < 0 )
      goto LABEL_21;
    v10 = this - 13;
    v9 = (*(__int64 (__fastcall **)(HWND, __int64, unsigned __int64, char *))(*(_QWORD *)this[8] + 24LL))(
           this[8],
           2LL,
           (unsigned __int64)(this - 2) & -(__int64)(this != (HWND *)104),
           (char *)this + 72);
    if ( v9 < 0 )
      goto LABEL_21;
  }
  if ( !*((_DWORD *)this + 22) )
  {
    v11 = this[10];
    if ( v11 )
      v9 = (*(__int64 (__fastcall **)(HWND, __int64, unsigned __int64))(*(_QWORD *)v11 + 24LL))(
             v11,
             2LL,
             (unsigned __int64)(this - 2) & -(__int64)(v10 != 0LL));
  }
  if ( v9 >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ImmersiveShell_LayoutManager_Invalidate, 4LL);
LABEL_16:
    v12 = (struct IAccessibilityDockingServiceCallback *)this[7];
    if ( v12 != a5 )
    {
      if ( a5 )
      {
        (*(void (__fastcall **)(struct IAccessibilityDockingServiceCallback *))(*(_QWORD *)a5 + 8LL))(a5);
        v12 = (struct IAccessibilityDockingServiceCallback *)this[7];
      }
      v15 = v12;
      this[7] = (HWND)a5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
  }
LABEL_21:
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v16,
    (unsigned int)v9);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AccessibilityDocking_DockWindow_Stop, v13);
  v16[0] = &AccessibilityDockTelemetry::DockWindow::`vftable';
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v16);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v16);
  return (unsigned int)v9;
}
