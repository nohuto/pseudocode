/*
 * XREFs of ?TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAG_K@Z @ 0x1801B4554
 * Callers:
 *     ?IsSupported@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAE@Z @ 0x1801B3D20 (-IsSupported@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactory.c)
 *     ?TryActivateInstance@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAPEAUIInspectable@@@Z @ 0x1801B4440 (-TryActivateInstance@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivatio.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008249C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C1084 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@0PEAG_K@Z @ 0x1801B469C (-TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHS.c)
 */

__int64 __fastcall ContactCardExperienceContractRedirector::TryFindExtension(
        ContactCardExperienceContractRedirector *this,
        HSTRING a2,
        struct Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *a3,
        unsigned __int16 *a4)
{
  int ActivationFactory; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  int v10; // eax
  unsigned __int16 *v11; // r9
  __int64 v12; // rdx
  HSTRING string; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *a4 = 0;
  v15 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ComposableShell.ExtensionClassProvider",
    0x38u,
    0x37u);
  ActivationFactory = RoGetActivationFactory(v17, &GUID_eccfe6ce_970a_48cd_9076_549eed8e2e75, &v15);
  v8 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v9 = v15;
    WindowsDeleteString(0LL);
    string = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, struct Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *, HSTRING *))(*(_QWORD *)v9 + 48LL))(
            v9,
            a3,
            &string);
    v8 = v10;
    if ( v10 != -2147023728 )
    {
      if ( v10 < 0 )
      {
        v12 = 60LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
          (const char *)(unsigned int)v10);
LABEL_10:
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_11;
      }
      v10 = Windows::Internal::PlatformExtensions::Details::TryLookupExtensionAcidWithExtensionClass(
              a2,
              string,
              (HSTRING)a4,
              v11,
              (unsigned __int64)string);
      v8 = v10;
      if ( v10 < 0 )
      {
        v12 = 62LL;
        goto LABEL_8;
      }
    }
    v8 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x36,
    (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_11:
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v15);
  return v8;
}
