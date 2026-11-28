/*
 * XREFs of ??I?$com_ptr_t@UITaskService@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUITaskService@@XZ @ 0x180056BCC
 * Callers:
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x18018C070 (-IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z.c)
 *     ??0CAccountPictureSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D65D8 (--0CAccountPictureSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x180209008 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     CoCreateInstanceAsSystem @ 0x1802092A4 (CoCreateInstanceAsSystem.c)
 *     ConnectToTaskScheduler @ 0x1802093B4 (ConnectToTaskScheduler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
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
