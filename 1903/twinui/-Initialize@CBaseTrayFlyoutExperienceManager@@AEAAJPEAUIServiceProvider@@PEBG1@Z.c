/*
 * XREFs of ?Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z @ 0x1802218C0
 * Callers:
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG1@Z @ 0x180222F60 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG1@Z.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG@Z @ 0x180223010 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG@Z.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBGW4LIGHT_DISMISS_FLAGS@@1@Z @ 0x1802230D0 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBGW4LIGHT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z @ 0x18005B200 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIE.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x18006221C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x18006C988 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBaseTrayFlyoutExperienceManager::Initialize(
        CBaseTrayFlyoutExperienceManager *this,
        IServiceProvider *serviceProvider,
        wchar_t *hostAUMID,
        wchar_t *shellExperienceId)
{
  Microsoft::WRL::Details::Dummy v6; // r8
  __int64 v7; // rax
  __int64 v8; // rbx
  Microsoft::WRL::Details::Dummy v9; // r8
  __int64 v10; // rax
  HRESULT HostExperiencePriorityManipulator; // ebx
  unsigned int v12; // edx
  Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator *ptr; // rcx
  wchar_t *strRef; // [rsp+30h] [rbp-78h] BYREF
  wchar_t *v16[2]; // [rsp+38h] [rbp-70h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+48h] [rbp-60h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v18; // [rsp+68h] [rbp-40h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v16[1] = (wchar_t *)-2LL;
  v16[0] = hostAUMID;
  strRef = shellExperienceId;
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(&this->_immersiveShell, serviceProvider);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const wchar_t **)&strRef, v6);
  v8 = v7;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const wchar_t **)v16, v9);
  HostExperiencePriorityManipulator = CSingleViewShellExperience::RuntimeClassInitialize(
                                        &this->_viewExperience,
                                        (CDataTransferBrokerCallbacks *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IInputHostLayoutChanges> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                                        serviceProvider,
                                        *(Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization **)(v10 + 24),
                                        *(HSTRING__ **)(v8 + 24));
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v12 = 83;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      HostExperiencePriorityManipulator);
    return (unsigned int)HostExperiencePriorityManipulator;
  }
  ptr = this->_hostExperiencePriorityManipulator.ptr_;
  if ( ptr )
  {
    this->_hostExperiencePriorityManipulator.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        serviceProvider,
                                        &this->_hostExperiencePriorityManipulator.ptr_);
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v12 = 87;
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_inputHostManager);
  HostExperiencePriorityManipulator = serviceProvider->QueryService(
                                        serviceProvider,
                                        (const _GUID *)&SID_InputHostLayout,
                                        &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
                                        (void **)&this->_inputHostManager);
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v12 = 88;
    goto LABEL_9;
  }
  return (unsigned int)HostExperiencePriorityManipulator;
}
