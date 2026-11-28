/*
 * XREFs of ?_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z @ 0x1800FCD10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x18039B564 (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 */

_BOOL8 __fastcall CEnumExplorerCommandOnEnumUICommand::_Next(
        CEnumExplorerCommandOnEnumUICommand *this,
        struct IExplorerCommand **a2)
{
  __int64 v2; // rcx
  int ExplorerCommandFromUICommand; // ebx
  BOOL v5; // ebx
  struct IUICommand *v7; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 2);
  v7 = 0LL;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64, struct IUICommand **))(*(_QWORD *)v2 + 24LL))(v2, 1LL, &v7) )
  {
    v5 = 0;
  }
  else
  {
    ExplorerCommandFromUICommand = (**(__int64 (__fastcall ***)(struct IUICommand *, GUID *, struct IExplorerCommand **))v7)(
                                     v7,
                                     &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                                     a2);
    if ( ExplorerCommandFromUICommand < 0 )
      ExplorerCommandFromUICommand = CreateExplorerCommandFromUICommand(v7, a2);
    v5 = ExplorerCommandFromUICommand >= 0;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
  return v5;
}
