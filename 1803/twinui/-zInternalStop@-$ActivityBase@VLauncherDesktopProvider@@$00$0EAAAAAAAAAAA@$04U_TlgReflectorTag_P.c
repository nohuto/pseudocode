/*
 * XREFs of ?zInternalStop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000E5AC
 * Callers:
 *     ?StopActivity@WindowReadyForPresentation@CUITelemetry@@MEAAXXZ @ 0x18000C450 (-StopActivity@WindowReadyForPresentation@CUITelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ViewEvent@CUITelemetry@@MEAAXXZ @ 0x18000E7E0 (-StopActivity@ViewEvent@CUITelemetry@@MEAAXXZ.c)
 *     ?StopActivity@Execute@LauncherDesktopProvider@@MEAAXXZ @ 0x18000EF80 (-StopActivity@Execute@LauncherDesktopProvider@@MEAAXXZ.c)
 *     ?StopActivity@SuspendComponent@CUITelemetry@@MEAAXXZ @ 0x180019AF0 (-StopActivity@SuspendComponent@CUITelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ShowComponent@CUITelemetry@@MEAAXXZ @ 0x180019D80 (-StopActivity@ShowComponent@CUITelemetry@@MEAAXXZ.c)
 *     ?StopActivity@LaunchFiles@LauncherDesktopProvider@@MEAAXXZ @ 0x1800EA400 (-StopActivity@LaunchFiles@LauncherDesktopProvider@@MEAAXXZ.c)
 *     ?StopActivity@LaunchUri@LauncherDesktopProvider@@MEAAXXZ @ 0x1800EA8C0 (-StopActivity@LaunchUri@LauncherDesktopProvider@@MEAAXXZ.c)
 *     ?StopActivity@AssociationWarningPrompt@LauncherDesktopProvider@@MEAAXXZ @ 0x1800F5520 (-StopActivity@AssociationWarningPrompt@LauncherDesktopProvider@@MEAAXXZ.c)
 *     ?StopActivity@CloseComponent@CUITelemetry@@MEAAXXZ @ 0x180131050 (-StopActivity@CloseComponent@CUITelemetry@@MEAAXXZ.c)
 *     ?StopActivity@HideComponent@CUITelemetry@@MEAAXXZ @ 0x1801313B0 (-StopActivity@HideComponent@CUITelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RemoveComponent@CUITelemetry@@MEAAXXZ @ 0x180131A70 (-StopActivity@RemoveComponent@CUITelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180046608 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 */

void __fastcall wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v3);
  v2 = v3;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
