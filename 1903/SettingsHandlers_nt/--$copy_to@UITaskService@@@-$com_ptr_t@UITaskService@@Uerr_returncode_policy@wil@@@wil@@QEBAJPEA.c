/*
 * XREFs of ??$copy_to@UITaskService@@@?$com_ptr_t@UITaskService@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUITaskService@@@Z @ 0x18008733C
 * Callers:
 *     ConnectToTaskScheduler @ 0x1801DBDA4 (ConnectToTaskScheduler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::com_ptr_t<ITaskService,wil::err_returncode_policy>::copy_to<ITaskService>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    *a2 = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  else
  {
    *a2 = 0LL;
  }
  return 0LL;
}
