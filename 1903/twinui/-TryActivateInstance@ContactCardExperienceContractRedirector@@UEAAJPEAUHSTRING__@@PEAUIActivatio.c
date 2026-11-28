/*
 * XREFs of ?TryActivateInstance@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAPEAUIInspectable@@@Z @ 0x1801D20B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1801CD9EC (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 *     ?TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAG_K@Z @ 0x1801D21C4 (-TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFa.c)
 */

__int64 __fastcall ContactCardExperienceContractRedirector::TryActivateInstance(
        ContactCardExperienceContractRedirector *this,
        HSTRING__ *contractId,
        Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *context,
        IInspectable **result)
{
  HRESULT Extension; // eax
  unsigned int v6; // ebx
  __int64 v8; // rax
  HRESULT ActivationFactory; // eax
  unsigned int v10; // edx
  unsigned __int64 v11; // [rsp+20h] [rbp-168h]
  wil::com_ptr_t<IActivationFactory,wil::err_returncode_policy> factory; // [rsp+30h] [rbp-158h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v13; // [rsp+38h] [rbp-150h] BYREF
  wchar_t activatableClassId[128]; // [rsp+60h] [rbp-128h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  *result = 0LL;
  Extension = ContactCardExperienceContractRedirector::TryFindExtension(
                this,
                contractId,
                context,
                activatableClassId,
                v11);
  v6 = Extension;
  if ( Extension < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x21u,
      "shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
      Extension);
    return v6;
  }
  if ( activatableClassId[0] )
  {
    factory.m_ptr = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, (wchar_t (*)[114])activatableClassId);
    ActivationFactory = RoGetActivationFactory(
                          *(_QWORD *)(v8 + 24),
                          &GUID_00000035_0000_0000_c000_000000000046,
                          &factory);
    v6 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v10 = 37;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        "shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
        ActivationFactory);
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&factory);
      return v6;
    }
    ActivationFactory = factory.m_ptr->ActivateInstance(factory.m_ptr, result);
    v6 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v10 = 38;
      goto LABEL_9;
    }
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&factory);
  }
  return 0LL;
}
