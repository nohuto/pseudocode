/*
 * XREFs of ?EnumSubCommands@CExplorerCommandOnUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180337D00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x1800C4710 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 *     ??1?$CComPtr@UIEnumUICommand@@@ATL@@QEAA@XZ @ 0x1800C48B4 (--1-$CComPtr@UIEnumUICommand@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerCommandOnUICommand::EnumSubCommands(
        CExplorerCommandOnUICommand *this,
        struct IEnumExplorerCommand **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  int Instance; // ebx
  struct IEnumUICommand *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 4);
  v7 = 0LL;
  Instance = (**v2)(v2, &GUID_48f8a5b1_82b4_47a3_8a7a_a097bc5e349d, &v7);
  if ( Instance >= 0 )
  {
    v6 = 0LL;
    Instance = (*(__int64 (__fastcall **)(__int64, struct IEnumUICommand **))(*(_QWORD *)v7 + 80LL))(v7, &v6);
    if ( Instance >= 0 )
      Instance = CEnumExplorerCommandOnEnumUICommand::CreateInstance(v6, a2);
    ATL::CComPtr<IEnumUICommand>::~CComPtr<IEnumUICommand>((__int64 *)&v6);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return (unsigned int)Instance;
}
