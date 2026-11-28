/*
 * XREFs of ?OnPriorityBoostRequested@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180221E30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnPriorityBoostRequested(
        CBaseTrayFlyoutExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ILightDismissNotification,IWeakReferenceSource,IInputHostLayoutChanges>_vtbl *v4; // rcx
  HRESULT v5; // eax
  unsigned int v6; // edi
  __int64 v8; // rcx
  int *p_right; // rdi
  HRESULT v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ILightDismissNotification,IInputHostLayoutChanges>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ILightDismissNotification,IInputHostLayoutChanges>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,ILightDismissNotification,IWeakReferenceSource,IInputHostLayoutChanges>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ILightDismissNotification,IWeakReferenceSource,IInputHostLayoutChanges>::ILightDismissNotification::IUnknown::__vftable;
  if ( v4
    && (v5 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ILightDismissNotification,IWeakReferenceSource,IInputHostLayoutChanges>_vtbl *))v4->QueryInterface
              + 6))(v4),
        v6 = v5,
        v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x181u,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v5);
    return v6;
  }
  else
  {
    v8 = *(_QWORD *)&this->_hideAnimation._isAnimating;
    if ( v8
      && (p_right = &this[-1]._flyoutPosition.right,
          v10 = (*(__int64 (__fastcall **)(__int64, CSingleViewShellExperience *))(*(_QWORD *)v8 + 120LL))(v8, sender),
          v11 = v10,
          v10 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x18Fu,
        "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v10);
      v12 = *((_QWORD *)p_right + 7);
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 56LL))(v12);
      return v11;
    }
    else
    {
      return 0LL;
    }
  }
}
