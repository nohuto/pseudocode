/*
 * XREFs of ?TakeFocus@ComponentUIHostedAppFrame@@UEAAJXZ @ 0x180333820
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIHostedAppFrame::TakeFocus(ComponentUIHostedAppFrame *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  HRESULT v4; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy> coreWindowSite; // [rsp+40h] [rbp+8h] BYREF

  if ( this->refCount_.refCount )
  {
    coreWindowSite.m_ptr = 0LL;
    v1 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer, GUID *, wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy> *))(*(_QWORD *)this->refCount_.refCount + 24LL))(
           this->refCount_,
           &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
           &coreWindowSite);
    v2 = v1;
    if ( v1 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x131u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v1);
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&coreWindowSite);
      return v2;
    }
    v4 = coreWindowSite.m_ptr->SetFocus(coreWindowSite.m_ptr, FocusDirection_Next);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x132u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v4);
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&coreWindowSite);
  }
  return 0LL;
}
