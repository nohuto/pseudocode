/*
 * XREFs of ?TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAG_K@Z @ 0x1801D21C4
 * Callers:
 *     ?IsSupported@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAE@Z @ 0x1801D1830 (-IsSupported@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactory.c)
 *     ?TryActivateInstance@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAPEAUIInspectable@@@Z @ 0x1801D20B0 (-TryActivateInstance@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivatio.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@0PEAG_K@Z @ 0x1801D2310 (-TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHS.c)
 */

__int64 __fastcall ContactCardExperienceContractRedirector::TryFindExtension(
        ContactCardExperienceContractRedirector *this,
        HSTRING__ *contractId,
        Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *context,
        wchar_t *result)
{
  HRESULT ActivationFactory; // eax
  unsigned int v8; // ebx
  Windows::Internal::ComposableShell::IExtensionClassProviderStatics *m_ptr; // rbx
  HRESULT v10; // eax
  unsigned __int64 v11; // r9
  unsigned int v12; // edx
  Microsoft::WRL::Wrappers::HString targetExtensionClass; // [rsp+20h] [rbp-40h] BYREF
  wil::com_ptr_t<Windows::Internal::ComposableShell::IExtensionClassProviderStatics,wil::err_returncode_policy> extensionClassProvider; // [rsp+28h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+30h] [rbp-30h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]

  *result = 0;
  extensionClassProvider.m_ptr = 0LL;
  v16.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v16,
    RuntimeClass_Windows_Internal_ComposableShell_ExtensionClassProvider,
    0x38u,
    0x37u);
  ActivationFactory = RoGetActivationFactory(
                        v16.hstr_,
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
    if ( v10 != -2147023728 )
    {
      if ( v10 < 0 )
      {
        v12 = 60;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v12,
          "shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
          v10);
LABEL_10:
        WindowsDeleteString(targetExtensionClass.hstr_);
        targetExtensionClass.hstr_ = 0LL;
        goto LABEL_11;
      }
      v10 = Windows::Internal::PlatformExtensions::Details::TryLookupExtensionAcidWithExtensionClass(
              contractId,
              targetExtensionClass.hstr_,
              result,
              v11);
      v8 = v10;
      if ( v10 < 0 )
      {
        v12 = 62;
        goto LABEL_8;
      }
    }
    v8 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x36u,
    "shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
    ActivationFactory);
LABEL_11:
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&extensionClassProvider);
  return v8;
}
