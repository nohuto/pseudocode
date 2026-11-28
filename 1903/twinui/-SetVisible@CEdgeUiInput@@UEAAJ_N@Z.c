/*
 * XREFs of ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x180076400
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x1801F8014 (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CEdgeUiInput::SetVisible(CEdgeUiInput *this, bool fEnable)
{
  Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation> *p_spSecondaryTouchInvoker; // rdi
  IEdgeUiTouchInvocation *ptr; // rcx
  bool v5; // si
  IUnknown *ptLastLocation; // rcx
  void *v8; // rcx
  char v9; // di
  NTSTATUS v10; // eax
  signed int v11; // eax
  bool v12; // sf
  char v13; // si
  bool v14; // zf
  unsigned int v15; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  int CallbackContext; // [rsp+50h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+18h] BYREF

  p_spSecondaryTouchInvoker = &this->_spSecondaryTouchInvoker;
  ptr = this->_spSecondaryTouchInvoker.ptr_;
  v5 = 0;
  if ( ptr )
  {
    p_spSecondaryTouchInvoker->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  if ( IUnknown_QueryService(
         *(IUnknown **)&this[-1]._ptLastLocation,
         (const GUID *const)&SID_FullScreenManager,
         &GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0,
         (void **)&p_spSecondaryTouchInvoker->ptr_) >= 0 )
  {
    ptLastLocation = (IUnknown *)this[-1]._ptLastLocation;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           ptLastLocation,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &ppvOut) >= 0
      && ((int (__fastcall *)(IEdgeUiTouchInvocation *, void *, int *))p_spSecondaryTouchInvoker->ptr_->StartSwipe)(
           p_spSecondaryTouchInvoker->ptr_,
           ppvOut,
           &CallbackContext) >= 0 )
    {
      v5 = CallbackContext != 0;
    }
    v8 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  HIBYTE(this->_spFullScreenManager.ptr_) = v5;
  CallbackContext = 0;
  v9 = 0;
  v10 = RtlQueryWnfStateData(
          (PWNF_CHANGE_STAMP)&ppvOut,
          WNF_TMCN_ISTABLETMODE,
          (PWNF_USER_CALLBACK)TabletModeHelpers::QueryTabletModeCallback,
          &CallbackContext,
          0LL);
  v11 = RtlNtStatusToDosError(v10);
  v12 = v11 < 0;
  if ( v11 > 0 )
  {
    v11 = (unsigned __int16)v11 | 0x80070000;
    v12 = v11 < 0;
  }
  if ( v12 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x34u,
      "internal\\onecoreuapshell\\private\\inc\\TabletModeHelpers.h",
      v11);
    goto LABEL_14;
  }
  if ( CallbackContext != 1 )
  {
    v9 = 0;
LABEL_14:
    v13 = 0;
    goto LABEL_15;
  }
  v9 = 1;
  if ( !TabletModeHelpers::IsTabletModeAutoHideEnabled() )
    goto LABEL_14;
  v13 = 1;
LABEL_15:
  v14 = !IsWindowVisible((HWND)this->_spHint.ptr_);
  v15 = (unsigned int)this->_spMouseInvoker.ptr_;
  switch ( v15 )
  {
    case 4u:
      if ( CEdgeUiInput::s_fDisableTopLeft )
        fEnable = 0;
      goto LABEL_24;
    case 5u:
    case 7u:
      if ( !CEdgeUiInput::s_fDisableTopRight )
        goto LABEL_24;
      goto LABEL_23;
    case 2u:
      if ( !CEdgeUiInput::s_fDisableTitlebarInvocation && (v9 || HIBYTE(this->_spFullScreenManager.ptr_)) )
        goto LABEL_24;
LABEL_23:
      fEnable = 0;
      goto LABEL_24;
  }
  if ( v15 != 3 )
  {
    if ( v15 <= 1 )
      return 0LL;
    goto LABEL_24;
  }
  if ( CEdgeUiInput::s_fDisableTaskbarInvocation || !HIBYTE(this->_spFullScreenManager.ptr_) && !v13 )
    goto LABEL_23;
LABEL_24:
  if ( !v14 != fEnable )
    ShowWindow((HWND)this->_spHint.ptr_, 4 * fEnable);
  return 0LL;
}
