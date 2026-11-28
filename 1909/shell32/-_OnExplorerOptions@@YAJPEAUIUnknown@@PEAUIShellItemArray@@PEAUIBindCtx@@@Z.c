/*
 * XREFs of ?_OnExplorerOptions@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023C714
 * Callers:
 *     ?Invoke@CViewOptionsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180237B20 (-Invoke@CViewOptionsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180054FB4 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?_IsFolderOptionsRestricted@@YA_NPEAUIUnknown@@@Z @ 0x18023BF64 (-_IsFolderOptionsRestricted@@YA_NPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall _OnExplorerOptions(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  int v7; // [rsp+30h] [rbp-18h]

  v4 = 0;
  if ( _IsFolderOptionsRestricted(a1) )
  {
    SHRestrictedMessageBox(0LL);
  }
  else
  {
    v7 = 0;
    _Fire_CommandHandlerInvokeTelemetry(12298, 0, v5, 2, 0LL, (__int64)a1, v7);
    return (unsigned int)IUnknown_QueryServiceExec(a1, &IID_IShellBrowser, &CGID_Explorer, 6LL, 0, 0LL, 0LL);
  }
  return v4;
}
