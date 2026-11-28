/*
 * XREFs of ?GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x1804019B0
 * Callers:
 *     GetAssignedAccessTypeForUser_0 @ 0x180054B98 (GetAssignedAccessTypeForUser_0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessConfiguration@234@@Z @ 0x180401940 (-GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAs.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithGroup(
        Windows::Internal::AssignedAccess::AAManagerHelper *this,
        wchar_t *userSid,
        Windows::Internal::AssignedAccess::AssignedAccessType *aaType)
{
  HRESULT AssignedAccessConfiguration; // eax
  Microsoft::WRL::Details::Dummy v5; // r8
  unsigned int v6; // ebx
  Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *m_ptr; // rbx
  __int64 v8; // rax
  HRESULT v9; // eax
  unsigned int v10; // edx
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessUserInfo,wil::err_returncode_policy> userInfo; // [rsp+20h] [rbp-40h] BYREF
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy> configuration; // [rsp+28h] [rbp-38h] BYREF
  wchar_t *strRef; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v15; // [rsp+38h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  *aaType = AssignedAccessType_None;
  configuration.m_ptr = 0LL;
  strRef = userSid;
  AssignedAccessConfiguration = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessConfiguration(
                                  this,
                                  &configuration.m_ptr);
  v6 = AssignedAccessConfiguration;
  if ( AssignedAccessConfiguration >= 0 )
  {
    m_ptr = configuration.m_ptr;
    userInfo.m_ptr = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const wchar_t **)&strRef, v5);
    v9 = m_ptr->GetAssignedAccessInfoForUser(m_ptr, *(HSTRING__ **)(v8 + 24), &userInfo.m_ptr);
    v6 = v9;
    if ( v9 >= 0 )
    {
      if ( !userInfo.m_ptr || (v9 = userInfo.m_ptr->get_AssignedAccessType(userInfo.m_ptr, aaType), v6 = v9, v9 >= 0) )
      {
        v6 = 0;
        goto LABEL_10;
      }
      v10 = 216;
    }
    else
    {
      v10 = 214;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      "onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
      v9);
LABEL_10:
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&userInfo);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xD4u,
    "onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
    AssignedAccessConfiguration);
LABEL_11:
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&configuration);
  return v6;
}
