/*
 * XREFs of ?_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z @ 0x1800C6840
 * Callers:
 *     ?Next@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1800C6760 (-Next@-$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAJKPEAPEAUIExplorerCommand@@P.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Next@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAJKPEAPEAUIUICommand@@PEAK@Z @ 0x1800C6930 (-Next@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAJKPEAPEAUIUICommand@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x180337B64 (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 */

_BOOL8 __fastcall CEnumExplorerCommandOnEnumUICommand::_Next(
        CEnumExplorerCommandOnEnumUICommand *this,
        struct IExplorerCommand **a2)
{
  CEnumUITasks *v2; // rcx
  __int64 (__fastcall *v4)(CEnumUITasks *); // rax
  int v5; // eax
  int ExplorerCommandFromUICommand; // ebx
  BOOL v7; // ebx
  struct IUICommand *v9; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  v2 = (CEnumUITasks *)*((_QWORD *)this + 2);
  v4 = *(__int64 (__fastcall **)(CEnumUITasks *))(*(_QWORD *)v2 + 24LL);
  if ( v4 == CEnumAny<IEnumUICommand,IUICommand *>::Next )
    v5 = CEnumAny<IEnumUICommand,IUICommand *>::Next(v2);
  else
    v5 = ((__int64 (__fastcall *)(CEnumUITasks *, __int64, struct IUICommand **))v4)(v2, 1LL, &v9);
  if ( v5 )
  {
    v7 = 0;
  }
  else
  {
    ExplorerCommandFromUICommand = (**(__int64 (__fastcall ***)(struct IUICommand *, GUID *, struct IExplorerCommand **))v9)(
                                     v9,
                                     &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                                     a2);
    if ( ExplorerCommandFromUICommand < 0 )
      ExplorerCommandFromUICommand = CreateExplorerCommandFromUICommand(v9, a2);
    v7 = ExplorerCommandFromUICommand >= 0;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
  return v7;
}
