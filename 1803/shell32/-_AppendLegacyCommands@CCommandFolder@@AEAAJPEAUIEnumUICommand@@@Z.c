/*
 * XREFs of ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x1800C6394
 * Callers:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800C5CAC (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800C5E6C (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z @ 0x180338D8C (-_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z.c)
 * Callees:
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x1800C4710 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 *     ??1?$CComPtr@UIEnumExplorerCommand@@@ATL@@QEAA@XZ @ 0x1800C4880 (--1-$CComPtr@UIEnumExplorerCommand@@@ATL@@QEAA@XZ.c)
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x1800C6470 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 *     ?QueryInterface@CEnumUITasks@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C6AF0 (-QueryInterface@CEnumUITasks@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandFolder::_AppendLegacyCommands(
        CCommandFolder *this,
        __int64 (__fastcall ***a2)(CEnumUITasks *__hidden this, const struct _GUID *, void **))
{
  __int64 (__fastcall **v2)(CEnumUITasks *__hidden, const struct _GUID *, void **); // rax
  __int64 (__fastcall *v5)(CEnumUITasks *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  int appended; // ebx
  struct IEnumExplorerCommand *v9; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a2;
  v9 = 0LL;
  v5 = *v2;
  if ( v5 == CEnumUITasks::QueryInterface )
    Interface = CEnumUITasks::QueryInterface(
                  (CEnumUITasks *)a2,
                  &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
                  (void **)&v9);
  else
    Interface = v5((CEnumUITasks *)a2, &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8, (void **)&v9);
  if ( Interface >= 0
    || (appended = CEnumExplorerCommandOnEnumUICommand::CreateInstance((struct IEnumUICommand *)a2, &v9), appended >= 0) )
  {
    appended = CCommandFolder::_AppendCommands(this, v9);
  }
  ATL::CComPtr<IEnumExplorerCommand>::~CComPtr<IEnumExplorerCommand>((__int64 *)&v9);
  return (unsigned int)appended;
}
