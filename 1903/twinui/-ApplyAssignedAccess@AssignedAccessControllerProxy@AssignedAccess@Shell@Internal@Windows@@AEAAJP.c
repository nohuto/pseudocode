/*
 * XREFs of ?ApplyAssignedAccess@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEAW4AssignedAccessType@245@@Z @ 0x1801483BC
 * Callers:
 *     ?ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z @ 0x1800327E0 (-ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIAssignedAccessController@AssignedAccess@Internal@1@@Z @ 0x180147B90 (--$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Wind.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@W4AssignedAccessType@AssignedAccess@Internal@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@W4AssignedAccessType@AssignedAccess@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180147E6C (--$WaitForCompletion@PEAU-$IAsyncOperation@W4AssignedAccessType@AssignedAccess@Internal@Windows@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::ApplyAssignedAccess(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        Windows::Internal::AssignedAccess::AssignedAccessType *aatype)
{
  HRESULT v3; // eax
  int v4; // ebx
  int v5; // eax
  unsigned int v6; // edx
  HRESULT v7; // r8d
  bool *v8; // r9
  HRESULT v9; // r9d
  unsigned int v10; // edx
  Windows::Foundation::IAsyncOperation<enum Windows::Internal::AssignedAccess::AssignedAccessType> *m_ptr; // rdi
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessController,wil::err_returncode_policy> aaController; // [rsp+20h] [rbp-50h] BYREF
  Windows::Internal::AssignedAccess::AssignedAccessType resultType; // [rsp+28h] [rbp-48h] BYREF
  wil::com_ptr_t<Windows::Foundation::IAsyncOperation<enum Windows::Internal::AssignedAccess::AssignedAccessType>,wil::err_returncode_policy> operation; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  v16 = -2LL;
  v17.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v17,
    RuntimeClass_Windows_Internal_AssignedAccess_AssignedAccessController,
    0x39u,
    0x38u);
  aaController.m_ptr = 0LL;
  v3 = Windows::Foundation::ActivateInstance<Windows::Internal::AssignedAccess::IAssignedAccessController>(
         v17.hstr_,
         &aaController.m_ptr);
  v4 = v3;
  if ( v3 >= 0 )
  {
    operation.m_ptr = 0LL;
    v5 = aaController.m_ptr->ApplyAssignedAccessIfNeededAsync(
           aaController.m_ptr,
           (Windows::Foundation::IAsyncOperation<enum Windows::Internal::AssignedAccess::AssignedAccessType> **)&operation);
    v4 = v5;
    if ( v5 >= 0 )
    {
      m_ptr = operation.m_ptr;
      v4 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<enum Windows::Internal::AssignedAccess::AssignedAccessType> *>(
             operation.m_ptr,
             v6,
             v7,
             v8);
      if ( v4 >= 0 )
        v4 = m_ptr->GetResults(m_ptr, &resultType);
      if ( v4 >= 0 )
      {
        *aatype = resultType;
        v4 = 0;
        goto LABEL_11;
      }
      v9 = v4;
      v10 = 177;
    }
    else
    {
      v9 = v5;
      v10 = 176;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      "shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      v9);
LABEL_11:
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&operation);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xACu,
    "shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
    v3);
LABEL_12:
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&aaController);
  return (unsigned int)v4;
}
