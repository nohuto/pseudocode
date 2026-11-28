/*
 * XREFs of ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ @ 0x18033D358
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_e57a5d85c33e10815f59abea65b62d23__&___ptr64_::Run @ 0x18033D1A0 (wil--details--functor_wrapper_void__lambda_e57a5d85c33e10815f59abea65b62d23__-___ptr64_--Run.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801611EC (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CloudExperienceHostCreateAdminElevatedObject@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18033CCC0 (-CloudExperienceHostCreateAdminElevatedObject@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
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
    v4 = 225;
  }
  else
  {
    v4 = 224;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v4,
    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    AdminElevatedObject);
LABEL_7:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&userOOBEController);
  return v3;
}
