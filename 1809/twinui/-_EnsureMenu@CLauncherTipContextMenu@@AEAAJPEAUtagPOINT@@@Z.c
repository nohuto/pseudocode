/*
 * XREFs of ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x1802A0068
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x1802982E0 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006DAB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18006DAB0.c)
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x180093A84 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveMonitorNotification@@UIDesktopVisibilityChangesNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802598A0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_1802598A0.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18025990C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18025990C.c)
 *     shell::TaskScheduler::AddTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___ @ 0x1802962E0 (shell--TaskScheduler--AddTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___.c)
 *     ?_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802A0218 (-_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_EnsureWindow@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802A02A8 (-_EnsureWindow@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802A0990 (-_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_EnsureMenu(CLauncherTipContextMenu *this, struct tagPOINT *a2)
{
  int v4; // ebx
  volatile int *v5; // rdx
  LONG x; // ebx
  LONG y; // ebp
  volatile int *v8; // rdx
  CLauncherTipContextMenu *v10; // [rsp+20h] [rbp-58h] BYREF
  bool v11; // [rsp+28h] [rbp-50h]
  LONG v12; // [rsp+2Ch] [rbp-4Ch]
  LONG v13; // [rsp+30h] [rbp-48h]
  _BYTE v14[16]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v15; // [rsp+48h] [rbp-30h]

  if ( *((_BYTE *)this + 312) )
    goto LABEL_18;
  if ( *((_BYTE *)this + 313) )
    return (unsigned int)-2147483638;
  v4 = CLauncherTipContextMenu::_EnsureScheduler(this);
  if ( v4 >= 0 )
  {
    shell::TaskScheduler::TaskScheduler(
      (shell::TaskScheduler *)v14,
      *((struct IShellTaskScheduler **)this + 16),
      &TOID_LAUNCHERTIPCONTEXTMENU_POPULATECOMMANDS);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 232));
    if ( *((_BYTE *)this + 313) )
    {
      v4 = -2147483638;
    }
    else if ( !*((_BYTE *)this + 312) )
    {
      v4 = CLauncherTipContextMenu::_EnsureWindow(this);
      if ( v4 >= 0 )
      {
        x = 0;
        *((_BYTE *)this + 313) = 1;
        y = 0;
        if ( a2 )
        {
          x = a2->x;
          y = a2->y;
        }
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::InternalAddRef(
          (__int64)this,
          v5);
        v10 = this;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IDesktopVisibilityChangesNotification>::AddRef((__int64)this);
        v11 = a2 != 0LL;
        v12 = x;
        v13 = y;
        v4 = shell::TaskScheduler::AddTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___((__int64)v14, (__int64)&v10);
        if ( this )
        {
          v10 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::Release(
            (__int64)this,
            v8);
        }
        if ( v4 < 0 )
          *((_BYTE *)this + 313) = 0;
        else
          v4 = -2147483638;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::Release(
          (__int64)this,
          v8);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 232));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v4 >= 0 )
    {
LABEL_18:
      v4 = CLauncherTipContextMenu::_EnumerateAndBuildShutdownMenu(this);
      if ( v4 >= 0 )
        return *((_QWORD *)this + 40) == 0LL ? 0x80004005 : 0;
    }
  }
  return (unsigned int)v4;
}
