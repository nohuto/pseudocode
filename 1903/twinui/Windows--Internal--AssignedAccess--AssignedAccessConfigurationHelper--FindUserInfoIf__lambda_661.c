/*
 * XREFs of Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_661bc23c674c805837064d315685ee67___ @ 0x18040165C
 * Callers:
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x180401AA8 (-GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x180234934 (-get_at_current@-$vector_range_nothrow@U-$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@.c)
 *     _lambda_661bc23c674c805837064d315685ee67_::operator() @ 0x180401888 (_lambda_661bc23c674c805837064d315685ee67_--operator().c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_661bc23c674c805837064d315685ee67___(
        Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithoutGroup::__l11::<lambda_661bc23c674c805837064d315685ee67> predicate,
        Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *aaConfiguration,
        Windows::Internal::AssignedAccess::IAssignedAccessUserInfo **userInfo)
{
  unsigned int v4; // ebx
  Windows::Internal::AssignedAccess::IAssignedAccessConfiguration_vtbl *v5; // rax
  HRESULT v6; // eax
  HRESULT v7; // eax
  unsigned int m_size; // r14d
  unsigned int v9; // ebx
  unsigned int v10; // esi
  Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *ptr; // rcx
  wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *> > v13; // [rsp+20h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  Windows::Internal::AssignedAccess::IAssignedAccessUserInfo tmpUserInfo; // [rsp+70h] [rbp+20h] BYREF
  wil::com_ptr_t<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>,wil::err_returncode_policy> allUserInfos; // [rsp+78h] [rbp+28h] BYREF

  tmpUserInfo.__vftable = (Windows::Internal::AssignedAccess::IAssignedAccessUserInfo_vtbl *)predicate.userSid;
  if ( aaConfiguration )
  {
    *userInfo = 0LL;
    v5 = aaConfiguration->__vftable;
    allUserInfos.m_ptr = 0LL;
    v6 = v5->get_AllUserInfos(aaConfiguration, &allUserInfos.m_ptr);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v13.m_resultStorage = 0;
      v13.m_currentElement.ptr_ = 0LL;
      v13.m_result = &v13.m_resultStorage;
      v13.m_v = allUserInfos.m_ptr;
      v7 = allUserInfos.m_ptr->get_Size(allUserInfos.m_ptr, &v13.m_size);
      *v13.m_result = v7;
      wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>::get_at_current(
        &v13,
        0);
      m_size = v13.m_size;
      v9 = 0;
      v10 = 0;
      while ( *v13.m_result >= 0 && v10 != m_size )
      {
        if ( lambda_661bc23c674c805837064d315685ee67_::operator()(&tmpUserInfo) )
        {
          ptr = v13.m_currentElement.ptr_;
          if ( v13.m_currentElement.ptr_ )
          {
            v13.m_currentElement.ptr_->AddRef(v13.m_currentElement.ptr_);
            ptr = v13.m_currentElement.ptr_;
          }
          *userInfo = ptr;
          break;
        }
        v10 = ++v9;
        wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>::get_at_current(
          &v13,
          v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v13.m_currentElement);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x12u,
        "onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\assignedaccessconfigurationhelper.h",
        v6);
    }
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&allUserInfos);
  }
  else
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xFu,
      "onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\assignedaccessconfigurationhelper.h",
      -2147024809);
  }
  return v4;
}
