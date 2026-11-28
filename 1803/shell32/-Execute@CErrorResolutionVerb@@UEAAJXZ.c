/*
 * XREFs of ?Execute@CErrorResolutionVerb@@UEAAJXZ @ 0x18035B0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18018DEEC (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?ResolveItemError@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@@Z @ 0x18035BDE8 (-ResolveItemError@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@@Z.c)
 *     ?_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z @ 0x18035C75C (-_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x18035C954 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z @ 0x18035CAD0 (-_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z.c)
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x18035CC6C (-_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ.c)
 */

__int64 __fastcall CErrorResolutionVerb::Execute(CErrorResolutionVerb *this)
{
  int SelectedItem; // ebx
  CSyncRootCommandStateBase *v3; // rcx
  __int64 v4; // r8
  struct IShellItem *v5; // rdx
  int v7; // [rsp+30h] [rbp-28h]
  struct IShellItem *v8; // [rsp+40h] [rbp-18h] BYREF

  SelectedItem = -2147418113;
  if ( CWRLExecuteCommandBase::_SelectionCount(this) == 1 )
  {
    SelectedItem = -2013081589;
    if ( !CSyncRootCommandStateBase::_IsItemUnderRedirectedSyncRoot(v3, *((struct IShellItemArray **)this + 15)) )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v8);
      SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(
                       this,
                       0,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       (void **)&v8);
      if ( SelectedItem >= 0 )
      {
        v7 = 1;
        _Fire_CommandHandlerInvokeTelemetry(0xA015u, 0, v4, 2, (__int64)v8, *((IUnknown **)this + 5), v7);
        if ( CErrorResolutionVerb::_ExecuteConflictResolutionHandler((CErrorResolutionVerb *)((char *)this - 16), v8) < 0 )
          Windows::Internal::SyncRootHelpers::ResolveItemError((Windows::Internal::SyncRootHelpers *)v8, v5);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v8);
    }
  }
  return (unsigned int)SelectedItem;
}
