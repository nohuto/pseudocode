/*
 * XREFs of ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ @ 0x180307A78
 * Callers:
 *     _lambda_fc714849e24fb4720baaa20b6c3426cf_::operator() @ 0x18030704C (_lambda_fc714849e24fb4720baaa20b6c3426cf_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CloudExperienceHostCreateAdminElevatedObject@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18030759C (-CloudExperienceHostCreateAdminElevatedObject@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OOBEExperienceManager::s_LaunchCommandPrompt(const _GUID *a1, const _GUID *a2)
{
  HRESULT AdminElevatedObject; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  wil::com_ptr_t<IUserOOBEController,wil::err_exception_policy> userOOBEController; // [rsp+40h] [rbp+8h] BYREF

  userOOBEController.m_ptr = 0LL;
  AdminElevatedObject = CloudExperienceHostCreateAdminElevatedObject(a1, a2, (void **)&userOOBEController.m_ptr);
  v3 = AdminElevatedObject;
  if ( AdminElevatedObject >= 0 )
  {
    AdminElevatedObject = userOOBEController.m_ptr->LaunchCommandPrompt(userOOBEController.m_ptr);
    v3 = AdminElevatedObject;
    if ( AdminElevatedObject >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 245;
  }
  else
  {
    v4 = 244;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    AdminElevatedObject);
LABEL_7:
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&userOOBEController);
  return v3;
}
