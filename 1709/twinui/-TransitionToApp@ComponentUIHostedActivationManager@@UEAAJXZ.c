/*
 * XREFs of ?TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x180358410
 * Callers:
 *     _lambda_31f8acb65e5fd04f2419dd70fb8ff495_::operator() @ 0x1803559F4 (_lambda_31f8acb65e5fd04f2419dd70fb8ff495_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::TransitionToApp(ComponentUIHostedActivationManager *this)
{
  wchar_t *pszStringData; // rdx
  HRESULT v3; // eax
  unsigned int v4; // edi
  IDCompositionVisual *ptr; // rcx
  HRESULT v7; // r9d
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( BYTE6(this->CImpWorkerWndProc::__vftable) )
  {
    v7 = *(_DWORD *)&this->gap80;
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x231u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v7);
  }
  else
  {
    pszStringData = this->m_applicationId._pszStringData;
    BYTE6(this->CImpWorkerWndProc::__vftable) = 1;
    if ( pszStringData && *(int *)&this->gap80 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->m_hostPosition.right + 136LL))(*(_QWORD *)&this->m_hostPosition.right);
      v4 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x225u,
          "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          v3);
        return v4;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->m_queuedActivationResult + 24LL))(*(_QWORD *)&this->m_queuedActivationResult);
    }
    (*(void (__fastcall **)(unsigned __int64, _QWORD, IDCompositionVisual *))(*(_QWORD *)this->m_applicationId._cchStringData
                                                                            + 64LL))(
      this->m_applicationId._cchStringData,
      *(unsigned int *)&this->gap80,
      this->m_crossProcessSharedVisual.ptr_);
    ptr = this->m_crossProcessSharedVisual.ptr_;
    if ( ptr )
    {
      this->m_crossProcessSharedVisual.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    SetEvent(this->m_coreApplicationAsInspectable.ptr_);
  }
  return 0LL;
}
