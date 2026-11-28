/*
 * XREFs of ??I?$com_ptr_t@UITaskService@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUITaskService@@XZ @ 0x180039B94
 * Callers:
 *     ?OnSingletonInit@CMouseCursorHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x1800E17E0 (-OnSingletonInit@CMouseCursorHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x180161550 (-IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x1801DB9F8 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     CoCreateInstanceAsSystem @ 0x1801DBC94 (CoCreateInstanceAsSystem.c)
 *     ConnectToTaskScheduler @ 0x1801DBDA4 (ConnectToTaskScheduler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall wil::com_ptr_t<ITaskService,wil::err_returncode_policy>::operator&(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return a1;
}
