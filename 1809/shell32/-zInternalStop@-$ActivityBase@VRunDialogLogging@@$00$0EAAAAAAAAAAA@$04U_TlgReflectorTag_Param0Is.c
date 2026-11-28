/*
 * XREFs of ?zInternalStop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801BCFE4
 * Callers:
 *     ?StopActivity@ShellExecuteNormal@ShellExecuteProvider@@MEAAXXZ @ 0x180045760 (-StopActivity@ShellExecuteNormal@ShellExecuteProvider@@MEAAXXZ.c)
 *     ?Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z @ 0x18004600C (-Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z.c)
 *     ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z @ 0x1800464EC (-Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z.c)
 *     ?StopActivity@ShellExecuteExW@ShellExecuteProvider@@MEAAXXZ @ 0x1801BBBD0 (-StopActivity@ShellExecuteExW@ShellExecuteProvider@@MEAAXXZ.c)
 *     ?StopActivity@DefViewInvoke@FileExplorerTelemetry@@MEAAXXZ @ 0x1801CC4E0 (-StopActivity@DefViewInvoke@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DefViewSearchNavigate@FileExplorerTelemetry@@MEAAXXZ @ 0x1801CC750 (-StopActivity@DefViewSearchNavigate@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?Stop@DragDrop@FileExplorerTelemetry@@QEAAX_NJ@Z @ 0x1802259B8 (-Stop@DragDrop@FileExplorerTelemetry@@QEAAX_NJ@Z.c)
 *     ?StopActivity@DragDrop@FileExplorerTelemetry@@MEAAXXZ @ 0x180225CA0 (-StopActivity@DragDrop@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@Execute@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x18023F400 (-StopActivity@Execute@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RunDialog@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x18023F670 (-StopActivity@RunDialog@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@MEAAXXZ @ 0x1802BF380 (-StopActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@MEAAXXZ @ 0x1802BF5F0 (-StopActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@AreAllItemsAvailable@FileExplorerTelemetry@@MEAAXXZ @ 0x1802EFB70 (-StopActivity@AreAllItemsAvailable@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ProperTreeHostNavigate@FileExplorerTelemetry@@MEAAXXZ @ 0x1803F85A0 (-StopActivity@ProperTreeHostNavigate@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?Stop@DefView_Enumeration@FileExplorerTelemetry@@QEAAXIJ@Z @ 0x1804395FC (-Stop@DefView_Enumeration@FileExplorerTelemetry@@QEAAXIJ@Z.c)
 *     ?Stop@DefView_Sort@FileExplorerTelemetry@@QEAAX_N@Z @ 0x1804398C4 (-Stop@DefView_Sort@FileExplorerTelemetry@@QEAAX_N@Z.c)
 *     ?StopActivity@DefView_Enumeration@FileExplorerTelemetry@@MEAAXXZ @ 0x180439B80 (-StopActivity@DefView_Enumeration@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DefView_Sort@FileExplorerTelemetry@@MEAAXXZ @ 0x180439DF0 (-StopActivity@DefView_Sort@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RenavigateTask@FileExplorerTelemetry@@MEAAXXZ @ 0x1804F0990 (-StopActivity@RenavigateTask@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ClearQuickAccess@FileExplorerTelemetry@@MEAAXXZ @ 0x18055BD60 (-StopActivity@ClearQuickAccess@FileExplorerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800298E8 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProvid.c)
 */

void __fastcall wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<ShellExecuteProvider,0,0,4,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(a1, &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
