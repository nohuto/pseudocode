/*
 * XREFs of ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x18045F914
 * Callers:
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x18045FDB0 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014B520 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     ?make_bstr_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x1803FEAF0 (-make_bstr_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$.c)
 */

__int64 __fastcall GetTaskSchedulerTask(ITaskService *taskService, ITaskFolder *task, IRegisteredTask **a3)
{
  unsigned int v5; // edi
  ITaskService_vtbl *v6; // rax
  HRESULT v7; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  wil::com_ptr_t<ITaskFolder,wil::err_returncode_policy> taskFolder; // [rsp+38h] [rbp+10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(unsigned short *),&SysFreeString,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > taskPath; // [rsp+40h] [rbp+18h] BYREF

  taskFolder.m_ptr = task;
  *a3 = 0LL;
  wil::make_bstr_nothrow(&taskPath, L"\\Microsoft\\Windows\\Shell\\CreateObjectTask");
  if ( taskPath.m_ptr )
  {
    v6 = taskService->__vftable;
    taskFolder.m_ptr = 0LL;
    v7 = v6->GetFolder(taskService, 0LL, &taskFolder.m_ptr);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = taskFolder.m_ptr->GetTask(taskFolder.m_ptr, taskPath.m_ptr, a3);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v8 = 47;
    }
    else
    {
      v8 = 46;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\lib\\comtaskserverutil.cpp", v7);
LABEL_9:
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&taskFolder);
    goto LABEL_10;
  }
  v5 = -2147024882;
  wil::details::in1diag3::Return_Hr(retaddr, 0x2Bu, "shell\\lib\\comtaskserverutil.cpp", -2147024882);
LABEL_10:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&taskPath);
  return v5;
}
