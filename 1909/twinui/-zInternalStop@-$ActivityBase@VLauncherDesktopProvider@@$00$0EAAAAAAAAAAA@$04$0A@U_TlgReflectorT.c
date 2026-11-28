/*
 * XREFs of ?zInternalStop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18001BA7C
 * Callers:
 *     ?StopActivity@Execute@LauncherDesktopProvider@@MEAAXXZ @ 0x18001A350 (-StopActivity@Execute@LauncherDesktopProvider@@MEAAXXZ.c)
 *     ?StopActivity@LaunchUri@LauncherDesktopProvider@@MEAAXXZ @ 0x1800AF000 (-StopActivity@LaunchUri@LauncherDesktopProvider@@MEAAXXZ.c)
 *     ?StopActivity@LaunchFiles@LauncherDesktopProvider@@MEAAXXZ @ 0x180160420 (-StopActivity@LaunchFiles@LauncherDesktopProvider@@MEAAXXZ.c)
 *     ?StopActivity@AssociationWarningPrompt@LauncherDesktopProvider@@MEAAXXZ @ 0x180169FB0 (-StopActivity@AssociationWarningPrompt@LauncherDesktopProvider@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18001E278 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorT.c)
 */

void __fastcall wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v3);
  v2 = v3;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
