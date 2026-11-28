/*
 * XREFs of ?_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x18040549C
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180404EBC (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002DD30 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180062440 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z @ 0x1800DDCC8 (--4-$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_RegisterForAutomationPropertyChanges@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@W4TreeScope@@@Z @ 0x180405294 (-_RegisterForAutomationPropertyChanges@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AE.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterUIAElement(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        HWND__ *hWndTarget,
        IUIAutomation *pUIAutomation,
        IUIAutomationElement *pTargetElement)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<IUIAutomationElement> spWindowElement; // [rsp+30h] [rbp-10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  int fIsWindowAndTargetSameElement; // [rsp+60h] [rbp+20h] BYREF

  wil::srwlock::lock_exclusive(&this->_uialock, &lock);
  Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=(&this->_spUIAutomation, pUIAutomation);
  v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterForAutomationPropertyChanges(
         this,
         pUIAutomation,
         pTargetElement,
         TreeScope_Ancestors|TreeScope_Element);
  v9 = v8;
  if ( v8 >= 0 )
  {
    Microsoft::WRL::ComPtr<IStream>::operator=(&this->_spTargetElement, (IAppLayoutItem *)pTargetElement);
    spWindowElement.ptr_ = 0LL;
    fIsWindowAndTargetSameElement = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindowElement);
    if ( pUIAutomation->ElementFromHandle(pUIAutomation, hWndTarget, (IUIAutomationElement **)&spWindowElement) >= 0
      && pUIAutomation->CompareElements(
           pUIAutomation,
           pTargetElement,
           spWindowElement.ptr_,
           &fIsWindowAndTargetSameElement) >= 0
      && !fIsWindowAndTargetSameElement )
    {
      v10 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterForAutomationPropertyChanges(
              this,
              pUIAutomation,
              spWindowElement.ptr_,
              TreeScope_Element);
      v9 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x28Du,
          "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v10);
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindowElement);
        goto LABEL_11;
      }
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
        (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->_spWindowElement,
        (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spWindowElement);
    }
    v9 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x283u,
    "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v8);
LABEL_11:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
  return v9;
}
