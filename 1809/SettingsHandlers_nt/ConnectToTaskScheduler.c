/*
 * XREFs of ConnectToTaskScheduler @ 0x1802093B4
 * Callers:
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x180209008 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x180019D18 (CoCreateInstance_0.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ??I?$com_ptr_t@UITaskService@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUITaskService@@XZ @ 0x180056BCC (--I-$com_ptr_t@UITaskService@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUITaskService@@XZ.c)
 *     ??$copy_to@UITaskService@@@?$com_ptr_t@UITaskService@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUITaskService@@@Z @ 0x18007541C (--$copy_to@UITaskService@@@-$com_ptr_t@UITaskService@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEA.c)
 *     ??1Variant@wil@@QEAA@XZ @ 0x1800755FC (--1Variant@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ConnectToTaskScheduler(_QWORD *a1)
{
  __int64 *ppv; // rax
  int Instance_0; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64 *, VARIANTARG *, VARIANTARG *, VARIANTARG *, int *); // rax
  VARIANTARG pvarg; // [rsp+38h] [rbp-49h] BYREF
  int v10[4]; // [rsp+58h] [rbp-29h] BYREF
  IRecordInfo *pRecInfo; // [rsp+68h] [rbp-19h]
  VARIANTARG v12; // [rsp+78h] [rbp-9h] BYREF
  VARIANTARG v13; // [rsp+98h] [rbp+17h] BYREF
  VARIANTARG v14; // [rsp+B8h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  __int64 *v16; // [rsp+E8h] [rbp+67h] BYREF

  *a1 = 0LL;
  pvarg.vt = 0;
  v16 = 0LL;
  ppv = wil::com_ptr_t<ITaskService,wil::err_returncode_policy>::operator&((__int64 *)&v16);
  Instance_0 = CoCreateInstance_0(
                 &GUID_0f87369f_a4e5_4cfc_bd3e_73e6154572dd,
                 0LL,
                 1u,
                 &GUID_2faba4c7_4da9_4013_9697_20cc3fd40f85,
                 (LPVOID *)ppv);
  v4 = Instance_0;
  if ( Instance_0 >= 0 )
  {
    *(_OWORD *)v10 = *(_OWORD *)&pvarg.vt;
    v6 = *v16;
    pRecInfo = pvarg.pRecInfo;
    v12 = pvarg;
    v7 = *(__int64 (__fastcall **)(__int64 *, VARIANTARG *, VARIANTARG *, VARIANTARG *, int *))(v6 + 80);
    v13 = pvarg;
    v14 = pvarg;
    Instance_0 = v7(v16, &v14, &v13, &v12, v10);
    v4 = Instance_0;
    if ( Instance_0 >= 0 )
    {
      Instance_0 = wil::com_ptr_t<ITaskService,wil::err_returncode_policy>::copy_to<ITaskService>((__int64 *)&v16, a1);
      v4 = Instance_0;
      if ( Instance_0 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v5 = 34LL;
    }
    else
    {
      v5 = 32LL;
    }
  }
  else
  {
    v5 = 31LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\lib\\comtaskserverutil.cpp",
    (const char *)(unsigned int)Instance_0);
LABEL_9:
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>((__int64 *)&v16);
  wil::Variant::~Variant(&pvarg);
  return v4;
}
