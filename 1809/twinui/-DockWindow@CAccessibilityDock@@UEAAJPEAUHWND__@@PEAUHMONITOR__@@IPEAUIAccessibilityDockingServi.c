/*
 * XREFs of ?DockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@IPEAUIAccessibilityDockingServiceCallback@@@Z @ 0x1800F3100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800F2B0C (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F2BA4 (--1-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F2F3C (-Destroy@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ @ 0x1800F3C8C (-StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800F3FEC (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

__int64 __fastcall CAccessibilityDock::DockWindow(
        HWND *this,
        HWND a2,
        __int64 a3,
        int a4,
        struct IAccessibilityDockingServiceCallback *a5)
{
  signed int v8; // edi
  int v9; // eax
  HWND *v10; // rbp
  HWND v11; // rcx
  struct IAccessibilityDockingServiceCallback *v12; // rax
  __int64 v13; // r8
  struct IAccessibilityDockingServiceCallback *v15; // [rsp+30h] [rbp-178h] BYREF
  _QWORD v16[40]; // [rsp+40h] [rbp-168h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AccessibilityDocking_DockWindow_Start, a3);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"DockWindow");
  v16[0] = &AccessibilityDockTelemetry::DockWindow::`vftable';
  AccessibilityDockTelemetry::DockWindow::StartActivity((AccessibilityDockTelemetry::DockWindow *)v16);
  v8 = a2 != this[5] ? 0x80004005 : 0;
  if ( this[5] == a2 )
  {
    v9 = *((_DWORD *)this + 12);
    *((_DWORD *)this + 12) = a4;
    if ( v9 == a4 )
    {
LABEL_16:
      if ( v8 >= 0 )
      {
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
      goto LABEL_21;
    }
    if ( *((_DWORD *)this + 18) )
    {
      v10 = this - 13;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(HWND, __int64, char *))(*(_QWORD *)this[8] + 56LL))(
             this[8],
             2LL,
             (char *)this + 92);
      if ( v8 < 0 )
        goto LABEL_21;
      v10 = this - 13;
      v8 = (*(__int64 (__fastcall **)(HWND, __int64, unsigned __int64, char *))(*(_QWORD *)this[8] + 24LL))(
             this[8],
             2LL,
             (unsigned __int64)(this - 2) & -(__int64)(this != (HWND *)104),
             (char *)this + 72);
    }
    if ( v8 >= 0 )
    {
      if ( !*((_DWORD *)this + 22) )
      {
        v11 = this[10];
        if ( v11 )
          v8 = (*(__int64 (__fastcall **)(HWND, __int64, unsigned __int64))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 2LL,
                 (unsigned __int64)(this - 2) & -(__int64)(v10 != 0LL));
      }
      if ( v8 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q(
            (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
            (__int64)&ImmersiveShell_LayoutManager_Invalidate,
            4LL);
        goto LABEL_16;
      }
    }
  }
LABEL_21:
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v16,
    (unsigned int)v8);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AccessibilityDocking_DockWindow_Stop, v13);
  v16[0] = &AccessibilityDockTelemetry::DockWindow::`vftable';
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v16);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v16);
  return (unsigned int)v8;
}
