/*
 * XREFs of ?TryActivateInstance@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAPEAUIInspectable@@@Z @ 0x1801B4440
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C1084 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1801AFB34 (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 *     ?TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAG_K@Z @ 0x1801B4554 (-TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFa.c)
 */

__int64 __fastcall ContactCardExperienceContractRedirector::TryActivateInstance(
        ContactCardExperienceContractRedirector *this,
        HSTRING a2,
        struct Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *a3,
        struct IInspectable **a4)
{
  int Extension; // eax
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  HSTRING_HEADER *v9; // rax
  int ActivationFactory; // eax
  __int64 v11; // rdx
  unsigned __int64 v12; // [rsp+20h] [rbp-168h]
  __int64 v13; // [rsp+30h] [rbp-158h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-150h] BYREF
  WCHAR sourceString[128]; // [rsp+60h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  *a4 = 0LL;
  Extension = ContactCardExperienceContractRedirector::TryFindExtension(
                this,
                a2,
                a3,
                (unsigned __int16 *)sourceString,
                v12);
  v7 = Extension;
  if ( Extension < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
      (const char *)(unsigned int)Extension);
    return v7;
  }
  if ( sourceString[0] )
  {
    v13 = 0LL;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, sourceString, v6);
    ActivationFactory = RoGetActivationFactory(
                          v9[1].Reserved.Reserved1,
                          &GUID_00000035_0000_0000_c000_000000000046,
                          &v13);
    v7 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v11 = 37LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
        (const char *)(unsigned int)ActivationFactory);
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v13);
      return v7;
    }
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)v13 + 48LL))(v13, a4);
    v7 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v11 = 38LL;
      goto LABEL_9;
    }
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v13);
  }
  return 0LL;
}
