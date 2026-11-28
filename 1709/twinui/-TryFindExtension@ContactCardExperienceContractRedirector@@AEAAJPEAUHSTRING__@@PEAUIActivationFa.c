/*
 * XREFs of ?TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAG_K@Z @ 0x1802129B8
 * Callers:
 *     ?IsSupported@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAE@Z @ 0x1802127A0 (-IsSupported@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactory.c)
 *     ?TryActivateInstance@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAPEAUIInspectable@@@Z @ 0x1802128B0 (-TryActivateInstance@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivatio.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800A2848 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801611EC (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0ExtensionsRegistry@Details@OneCoreContracts@@QEAA@XZ @ 0x1802107B4 (--0ExtensionsRegistry@Details@OneCoreContracts@@QEAA@XZ.c)
 *     ?IsUseStateRepoSet@Details@OneCoreContracts@@YA_NXZ @ 0x1802118B0 (-IsUseStateRepoSet@Details@OneCoreContracts@@YA_NXZ.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1802465A4 (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 */

__int64 __fastcall ContactCardExperienceContractRedirector::TryFindExtension(
        ContactCardExperienceContractRedirector *this,
        HSTRING__ *contractId,
        Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *context,
        wchar_t *result)
{
  HRESULT ActivationFactory; // eax
  unsigned int v8; // edi
  Windows::Internal::ComposableShell::IExtensionClassProviderStatics *m_ptr; // rbx
  HRESULT v10; // eax
  void *v11; // rbx
  _QWORD *v12; // rdi
  OneCoreContracts::Details::ExtensionsRegistry *v13; // rax
  void *v14; // rax
  HRESULT v15; // eax
  unsigned int v16; // edx
  __int64 v17; // rsi
  HRESULT v18; // eax
  OneCoreContracts::Details::ExtensionInfoBase *Myptr; // rcx
  __int64 v20; // rax
  unsigned int v21; // edx
  bool isTestExtension; // [rsp+20h] [rbp-E0h] BYREF
  std::unique_ptr<OneCoreContracts::Details::ExtensionInfoBase> extension; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::Wrappers::HString targetExtensionClass; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int velocityFeatureId; // [rsp+38h] [rbp-C8h] BYREF
  wil::com_ptr_t<Windows::Internal::ComposableShell::IExtensionClassProviderStatics,wil::err_returncode_policy> extensionClassProvider; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 extensionCount; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v29; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t extensionClass[128]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  *result = 0;
  extensionClassProvider.m_ptr = 0LL;
  v29.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v29,
    RuntimeClass_Windows_Internal_ComposableShell_ExtensionClassProvider,
    0x38u,
    0x37u);
  ActivationFactory = RoGetActivationFactory(
                        v29.hstr_,
                        &GUID_eccfe6ce_970a_48cd_9076_549eed8e2e75,
                        &extensionClassProvider);
  v8 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    m_ptr = extensionClassProvider.m_ptr;
    WindowsDeleteString(0LL);
    targetExtensionClass.hstr_ = 0LL;
    v10 = m_ptr->GetExtensionClass(m_ptr, context, &targetExtensionClass.hstr_);
    v8 = v10;
    if ( v10 == -2147023728 )
    {
      v8 = 0;
LABEL_47:
      WindowsDeleteString(targetExtensionClass.hstr_);
      targetExtensionClass.hstr_ = 0LL;
      goto LABEL_48;
    }
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3Cu,
        "shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
        v10);
      goto LABEL_47;
    }
    v11 = 0LL;
    if ( OneCoreContracts::Details::IsUseStateRepoSet() )
    {
      v12 = operator new(0x110uLL, &std::nothrow);
      if ( v12 )
      {
        *v12 = OneCoreContracts::Details::ExtensionsStateRepo::`vftable';
        v12[1] = 0LL;
        *((_WORD *)v12 + 8) = 0;
        memset_0((char *)v12 + 18, 0, 0xFEuLL);
      }
      else
      {
        v12 = 0LL;
      }
      if ( v12 )
      {
        v11 = v12;
LABEL_18:
        v15 = (**(__int64 (__fastcall ***)(void *, HSTRING__ *))v11)(v11, contractId);
        v8 = v15;
        if ( v15 >= 0 )
        {
          v15 = (*(__int64 (__fastcall **)(void *, unsigned __int64 *))(*(_QWORD *)v11 + 8LL))(v11, &extensionCount);
          v8 = v15;
          if ( v15 >= 0 )
          {
            v17 = 0LL;
            if ( extensionCount )
            {
              while ( 1 )
              {
                extension._Myptr = 0LL;
                v18 = (*(__int64 (__fastcall **)(void *, __int64, std::unique_ptr<OneCoreContracts::Details::ExtensionInfoBase> *))(*(_QWORD *)v11 + 16LL))(
                        v11,
                        v17,
                        &extension);
                v8 = v18;
                if ( v18 < 0 )
                  break;
                v18 = extension._Myptr->IsTestExtension(extension._Myptr, &isTestExtension);
                v8 = v18;
                if ( v18 < 0 )
                {
                  v21 = 83;
                  goto LABEL_42;
                }
                Myptr = extension._Myptr;
                if ( !isTestExtension )
                {
                  v18 = extension._Myptr->GetVelocityFeatureId(extension._Myptr, &velocityFeatureId);
                  v8 = v18;
                  if ( v18 < 0 )
                  {
                    v21 = 90;
                    goto LABEL_42;
                  }
                  v18 = extension._Myptr->GetExtensionClass(extension._Myptr, extensionClass, 128uLL);
                  v8 = v18;
                  if ( v18 < 0 )
                  {
                    v21 = 95;
                    goto LABEL_42;
                  }
                  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, (wchar_t (*)[114])extensionClass);
                  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                        targetExtensionClass.hstr_,
                                        *(HSTRING *)(v20 + 24))
                    && !velocityFeatureId )
                  {
                    v18 = extension._Myptr->GetActivatableClassId(extension._Myptr, result, 128uLL);
                    v8 = v18;
                    if ( v18 < 0 )
                    {
                      v21 = 100;
                      goto LABEL_42;
                    }
                  }
                  Myptr = extension._Myptr;
                }
                if ( Myptr )
                  operator delete(Myptr);
                if ( ++v17 >= extensionCount )
                  goto LABEL_36;
              }
              v21 = 80;
LABEL_42:
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                v21,
                "shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
                v18);
              if ( extension._Myptr )
                operator delete(extension._Myptr);
            }
            else
            {
LABEL_36:
              v8 = 0;
            }
            goto LABEL_45;
          }
          v16 = 75;
        }
        else
        {
          v16 = 72;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v16,
          "shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
          v15);
LABEL_45:
        if ( v11 )
          operator delete(v11);
        goto LABEL_47;
      }
    }
    else
    {
      v13 = (OneCoreContracts::Details::ExtensionsRegistry *)operator new(0x10uLL, &std::nothrow);
      if ( v13 )
        OneCoreContracts::Details::ExtensionsRegistry::ExtensionsRegistry(v13);
      else
        v14 = 0LL;
      if ( v14 )
      {
        v11 = v14;
        goto LABEL_18;
      }
    }
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x47u,
      "shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
      -2147024882);
    goto LABEL_45;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x36u,
    "shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
    ActivationFactory);
LABEL_48:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&extensionClassProvider);
  return v8;
}
