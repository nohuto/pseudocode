/*
 * XREFs of ConnectToTaskScheduler @ 0x18046099C
 * Callers:
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x18045FDB0 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CoCreateInstance_0 @ 0x1800AED2B (CoCreateInstance_0.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ConnectToTaskScheduler(ITaskService **taskScheduler)
{
  int Instance_0; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  ITaskService_vtbl *v5; // rax
  HRESULT (__fastcall *Connect)(ITaskService *, tagVARIANT, tagVARIANT, tagVARIANT, tagVARIANT); // rax
  ITaskService *m_ptr; // rcx
  wil::Variant emptyVariant; // [rsp+30h] [rbp-51h] BYREF
  __int64 v10; // [rsp+48h] [rbp-39h]
  __int128 v11; // [rsp+58h] [rbp-29h] BYREF
  __int64 v12; // [rsp+68h] [rbp-19h]
  __int128 v13; // [rsp+78h] [rbp-9h] BYREF
  __int64 v14; // [rsp+88h] [rbp+7h]
  __int128 v15; // [rsp+98h] [rbp+17h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+27h]
  __int128 v17; // [rsp+B8h] [rbp+37h] BYREF
  __int64 v18; // [rsp+C8h] [rbp+47h]
  void *retaddr; // [rsp+E0h] [rbp+5Fh]
  wil::com_ptr_t<ITaskService,wil::err_returncode_policy> taskService; // [rsp+E8h] [rbp+67h] BYREF

  *taskScheduler = 0LL;
  emptyVariant.iVal = 0;
  taskService.m_ptr = 0LL;
  Instance_0 = CoCreateInstance_0(
                 &GUID_0f87369f_a4e5_4cfc_bd3e_73e6154572dd,
                 0LL,
                 1u,
                 &GUID_2faba4c7_4da9_4013_9697_20cc3fd40f85,
                 (LPVOID *)&taskService.m_ptr);
  v3 = Instance_0;
  if ( Instance_0 < 0 )
  {
    v4 = 31;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\lib\\comtaskserverutil.cpp", Instance_0);
    goto LABEL_10;
  }
  v11 = *(__int128 *)((char *)&emptyVariant.0 + 8);
  v5 = taskService.m_ptr->__vftable;
  v12 = v10;
  v13 = *(__int128 *)((char *)&emptyVariant.0 + 8);
  v14 = v10;
  Connect = v5->Connect;
  v15 = *(__int128 *)((char *)&emptyVariant.0 + 8);
  v16 = v10;
  v17 = *(__int128 *)((char *)&emptyVariant.0 + 8);
  v18 = v10;
  Instance_0 = ((__int64 (__fastcall *)(ITaskService *, __int128 *, __int128 *, __int128 *, __int128 *))Connect)(
                 taskService.m_ptr,
                 &v17,
                 &v15,
                 &v13,
                 &v11);
  v3 = Instance_0;
  if ( Instance_0 < 0 )
  {
    v4 = 32;
    goto LABEL_5;
  }
  m_ptr = taskService.m_ptr;
  if ( taskService.m_ptr )
  {
    *taskScheduler = taskService.m_ptr;
    m_ptr->AddRef(m_ptr);
  }
  else
  {
    *taskScheduler = 0LL;
  }
  v3 = 0;
LABEL_10:
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&taskService);
  VariantClear((VARIANTARG *)&emptyVariant.boolVal);
  return v3;
}
