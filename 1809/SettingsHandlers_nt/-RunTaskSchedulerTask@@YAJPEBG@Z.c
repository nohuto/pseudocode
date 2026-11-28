/*
 * XREFs of ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x180209008
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x18020912C (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ??I?$com_ptr_t@UITaskService@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUITaskService@@XZ @ 0x180056BCC (--I-$com_ptr_t@UITaskService@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUITaskService@@XZ.c)
 *     ??1Variant@wil@@QEAA@XZ @ 0x1800755FC (--1Variant@wil@@QEAA@XZ.c)
 *     ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x1800756B0 (-GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ConnectToTaskScheduler @ 0x1802093B4 (ConnectToTaskScheduler.c)
 */

__int64 __fastcall RunTaskSchedulerTask(const unsigned __int16 *a1)
{
  __int64 *v1; // rax
  int v2; // eax
  int v3; // ebx
  struct ITaskService *v4; // rbx
  __int64 *v5; // rax
  const unsigned __int16 *v6; // rdx
  int TaskSchedulerTask; // eax
  const unsigned __int16 *v8; // rbx
  __int64 v9; // rdi
  __int64 *v10; // rax
  VARIANTARG pvarg; // [rsp+20h] [rbp-40h] BYREF
  VARIANTARG v13; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  const unsigned __int16 *v15; // [rsp+80h] [rbp+20h] BYREF
  struct ITaskService *v16; // [rsp+88h] [rbp+28h] BYREF
  __int64 v17; // [rsp+90h] [rbp+30h] BYREF

  v15 = a1;
  v16 = 0LL;
  v1 = wil::com_ptr_t<ITaskService,wil::err_returncode_policy>::operator&((__int64 *)&v16);
  v2 = ConnectToTaskScheduler(v1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = v16;
    v15 = 0LL;
    v5 = wil::com_ptr_t<ITaskService,wil::err_returncode_policy>::operator&((__int64 *)&v15);
    TaskSchedulerTask = GetTaskSchedulerTask(v4, v6, (struct IRegisteredTask **)v5);
    v3 = TaskSchedulerTask;
    if ( TaskSchedulerTask >= 0 )
    {
      v8 = v15;
      pvarg.vt = 0;
      v17 = 0LL;
      v9 = *(_QWORD *)v15;
      v13 = pvarg;
      v10 = wil::com_ptr_t<ITaskService,wil::err_returncode_policy>::operator&(&v17);
      v3 = (*(__int64 (__fastcall **)(const unsigned __int16 *, VARIANTARG *, __int64 *))(v9 + 96))(v8, &v13, v10);
      wil::Variant::~Variant(&pvarg);
      if ( v3 >= 0 )
        v3 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          61LL,
          (__int64)"shell\\lib\\comtaskserverutil.cpp",
          (const char *)(unsigned int)v3);
      wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        58LL,
        (__int64)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)(unsigned int)TaskSchedulerTask);
    }
    wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>((__int64 *)&v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      55LL,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v2);
  }
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>((__int64 *)&v16);
  return (unsigned int)v3;
}
