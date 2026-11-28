/*
 * XREFs of ??0VirtualDesktopGestureContext@@QEAA@UtagSIZE@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUIImmersiveMonitorManager@@@Z @ 0x18038DC48
 * Callers:
 *     ??$make_unique_nothrow@VVirtualDesktopGestureContext@@AEAUtagSIZE@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUIImmersiveMonitorManager@@@wil@@YA?AV?$unique_ptr@VVirtualDesktopGestureContext@@U?$default_delete@VVirtualDesktopGestureContext@@@wistd@@@wistd@@AEAUtagSIZE@@$$QEAPEAUIVirtualDesktopManagerInternal@@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIApplicationViewCollection@@$$QEAPEAUIImmersiveSettingsCache@@$$QEAPEAUIImmersiveMonitorManager@@@Z @ 0x18038DB18 (--$make_unique_nothrow@VVirtualDesktopGestureContext@@AEAUtagSIZE@@PEAUIVirtualDesktopManagerInt.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

VirtualDesktopGestureContext *__fastcall VirtualDesktopGestureContext::VirtualDesktopGestureContext(
        VirtualDesktopGestureContext *this,
        struct tagSIZE a2,
        struct IVirtualDesktopManagerInternal *a3,
        struct ISwitchThumbnailDeviceManager *a4,
        struct IApplicationViewCollection *a5,
        struct IImmersiveSettingsCache *a6,
        struct IImmersiveMonitorManager *a7)
{
  LONG cx; // ebx
  LONG cy; // [rsp+3Ch] [rbp+14h]

  cy = a2.cy;
  *(_QWORD *)this = a3;
  cx = a2.cx;
  if ( a3 )
    (*(void (__fastcall **)(struct IVirtualDesktopManagerInternal *))(*(_QWORD *)a3 + 8LL))(a3);
  *((_QWORD *)this + 1) = a4;
  if ( a4 )
    (*(void (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 8LL))(a4);
  *((_QWORD *)this + 2) = a5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 2);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = a7;
  if ( a7 )
    (*(void (__fastcall **)(struct IImmersiveMonitorManager *))(*(_QWORD *)a7 + 8LL))(a7);
  *((_QWORD *)this + 5) = a6;
  if ( a6 )
    (*(void (__fastcall **)(struct IImmersiveSettingsCache *))(*(_QWORD *)a6 + 8LL))(a6);
  *((_DWORD *)this + 13) = cy;
  *((_DWORD *)this + 12) = cx;
  *((_QWORD *)this + 7) = 0LL;
  *((_WORD *)this + 32) = 0;
  *((_BYTE *)this + 66) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 41) = 0;
  *((_QWORD *)this + 21) = GetTickCount64();
  return this;
}
