/*
 * XREFs of ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x18028A618
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x180282BA0 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x18001D408 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073AA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180073AA0.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveMonitorNotification@@UIDesktopVisibilityChangesNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180249230 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_180249230.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18024929C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18024929C.c)
 *     shell::TaskScheduler::AddTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___ @ 0x180280A64 (shell--TaskScheduler--AddTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___.c)
 *     ?_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ @ 0x18028A7C8 (-_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_EnsureWindow@CLauncherTipContextMenu@@AEAAJXZ @ 0x18028A85C (-_EnsureWindow@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x18028AF54 (-_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_EnsureMenu(CLauncherTipContextMenu *this, struct tagPOINT *a2)
{
  int v4; // ebx
  volatile int *v5; // rdx
  LONG x; // ebp
  LONG y; // r14d
  char v8; // bl
  volatile int *v9; // rdx
  CLauncherTipContextMenu *v11; // [rsp+20h] [rbp-58h] BYREF
  char v12; // [rsp+28h] [rbp-50h]
  LONG v13; // [rsp+2Ch] [rbp-4Ch]
  LONG v14; // [rsp+30h] [rbp-48h]
  _BYTE v15[16]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-30h]

  if ( *((_BYTE *)this + 312) )
    goto LABEL_19;
  if ( *((_BYTE *)this + 313) )
    return (unsigned int)-2147483638;
  v4 = CLauncherTipContextMenu::_EnsureScheduler(this);
  if ( v4 >= 0 )
  {
    shell::TaskScheduler::TaskScheduler(
      (shell::TaskScheduler *)v15,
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
        y = 0;
        v8 = 1;
        *((_BYTE *)this + 313) = 1;
        if ( a2 )
        {
          x = a2->x;
          y = a2->y;
        }
        else
        {
          v8 = 0;
        }
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::InternalAddRef(
          (__int64)this,
          v5);
        v11 = this;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IDesktopVisibilityChangesNotification>::AddRef((__int64)this);
        v12 = v8;
        v13 = x;
        v14 = y;
        v4 = shell::TaskScheduler::AddTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___((__int64)v15, (__int64)&v11);
        if ( this )
        {
          v11 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::Release(
            (__int64)this,
            v9);
        }
        if ( v4 < 0 )
          *((_BYTE *)this + 313) = 0;
        else
          v4 = -2147483638;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::Release(
          (__int64)this,
          v9);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 232));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    if ( v4 >= 0 )
    {
LABEL_19:
      v4 = CLauncherTipContextMenu::_EnumerateAndBuildShutdownMenu(this);
      if ( v4 >= 0 )
        return *((_QWORD *)this + 40) == 0LL ? 0x80004005 : 0;
    }
  }
  return (unsigned int)v4;
}
