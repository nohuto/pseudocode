/*
 * XREFs of SHELL32_SHUICommandFromGUID @ 0x18023A180
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FF514 (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z @ 0x1800FF7D0 (-_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180234D0C (-_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x18039CEDC (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 */

__int64 __fastcall SHELL32_SHUICommandFromGUID(const struct _GUID *a1, __int64 a2, _QWORD *a3)
{
  const struct UICOMMAND_DEF *Task; // rax
  const struct _GUID *v6; // rdx
  const struct _GUID *v7; // rcx
  const struct _GUID *v8; // r8
  int ExplorerCommandFromDef; // ebx
  int v10; // eax
  void *v11; // rcx
  struct IExplorerCommand *v13; // [rsp+20h] [rbp-38h] BYREF
  struct IUICommand *v14; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  Task = _FindTask(a1);
  if ( Task )
  {
    ExplorerCommandFromDef = CreateExplorerCommandFromDef(0LL, Task, v8, (void **)&v13);
    if ( ExplorerCommandFromDef >= 0 )
    {
      v10 = ((__int64 (__fastcall *)(struct IExplorerCommand *, __int64, _QWORD *))v13->lpVtbl->QueryInterface)(
              v13,
              a2,
              a3);
      v11 = v13;
      ExplorerCommandFromDef = v10;
LABEL_8:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    ExplorerCommandFromDef = _CreateCommandObject(v7, v6, (void **)&v14);
    if ( ExplorerCommandFromDef >= 0 )
    {
      ExplorerCommandFromDef = CreateExplorerCommandFromUICommand(v14, &v13);
      if ( ExplorerCommandFromDef >= 0 )
      {
        ExplorerCommandFromDef = ((__int64 (__fastcall *)(struct IExplorerCommand *, __int64, _QWORD *))v13->lpVtbl->QueryInterface)(
                                   v13,
                                   a2,
                                   a3);
        ((void (__fastcall *)(struct IExplorerCommand *))v13->lpVtbl->Release)(v13);
      }
      v11 = v14;
      goto LABEL_8;
    }
  }
  return (unsigned int)ExplorerCommandFromDef;
}
