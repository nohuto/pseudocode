/*
 * XREFs of ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x18045FDB0
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x180460690 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x18045F914 (-GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z.c)
 *     ConnectToTaskScheduler @ 0x18046099C (ConnectToTaskScheduler.c)
 */

__int64 __fastcall RunTaskSchedulerTask(IRegisteredTask *absoluteTaskPath)
{
  HRESULT v1; // eax
  ITaskFolder *v2; // rdx
  HRESULT v3; // ebx
  HRESULT TaskSchedulerTask; // eax
  IRegisteredTask_vtbl *v5; // rax
  VARIANTARG pvarg; // [rsp+20h] [rbp-40h] BYREF
  VARIANTARG v8; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  wil::com_ptr_t<IRegisteredTask,wil::err_returncode_policy> task; // [rsp+80h] [rbp+20h] BYREF
  wil::com_ptr_t<ITaskService,wil::err_returncode_policy> taskService; // [rsp+88h] [rbp+28h] BYREF
  wil::com_ptr_t<IRunningTask,wil::err_returncode_policy> runningTask; // [rsp+90h] [rbp+30h] BYREF

  task.m_ptr = absoluteTaskPath;
  taskService.m_ptr = 0LL;
  v1 = ConnectToTaskScheduler(&taskService.m_ptr);
  v3 = v1;
  if ( v1 >= 0 )
  {
    task.m_ptr = 0LL;
    TaskSchedulerTask = GetTaskSchedulerTask(taskService.m_ptr, v2, &task.m_ptr);
    v3 = TaskSchedulerTask;
    if ( TaskSchedulerTask >= 0 )
    {
      pvarg.vt = 0;
      runningTask.m_ptr = 0LL;
      v5 = task.m_ptr->__vftable;
      v8 = pvarg;
      v3 = ((__int64 (__fastcall *)(IRegisteredTask *, VARIANTARG *, wil::com_ptr_t<IRunningTask,wil::err_returncode_policy> *))v5->Run)(
             task.m_ptr,
             &v8,
             &runningTask);
      VariantClear(&pvarg);
      if ( v3 >= 0 )
        v3 = 0;
      else
        wil::details::in1diag3::Return_Hr(retaddr, 0x3Du, "shell\\lib\\comtaskserverutil.cpp", v3);
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&runningTask);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x3Au, "shell\\lib\\comtaskserverutil.cpp", TaskSchedulerTask);
    }
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&task);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x37u, "shell\\lib\\comtaskserverutil.cpp", v1);
  }
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&taskService);
  return (unsigned int)v3;
}
