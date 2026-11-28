/*
 * XREFs of ?_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z @ 0x18039C84C
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18039C6C4 (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x1800F3F80 (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandFolder::_EnumLegacyCommands(CCommandFolder *this, struct IShellFolderViewCB *a2)
{
  int appended; // ebx
  struct IEnumUICommand *v5; // [rsp+30h] [rbp-28h] BYREF
  struct IEnumUICommand *v6; // [rsp+38h] [rbp-20h] BYREF

  appended = ((__int64 (__fastcall *)(struct IShellFolderViewCB *, __int64, _QWORD, struct IEnumUICommand **))a2->lpVtbl[3].MessageSFVCB)(
               a2,
               84LL,
               0LL,
               &v5);
  if ( appended >= 0 )
  {
    if ( v6 )
      appended = CCommandFolder::_AppendLegacyCommands(
                   this,
                   (int (__fastcall ***)(struct IEnumUICommand *, GUID *, struct IEnumExplorerCommand **))v6);
    if ( v5 )
      appended = CCommandFolder::_AppendLegacyCommands(
                   this,
                   (int (__fastcall ***)(struct IEnumUICommand *, GUID *, struct IEnumExplorerCommand **))v5);
    SafeRelease<IShellItemArray>((__int64 *)&v6);
    SafeRelease<IShellItemArray>((__int64 *)&v5);
  }
  return (unsigned int)appended;
}
