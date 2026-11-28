/*
 * XREFs of ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@AEBU_GUID@@PEAPEAX@Z @ 0x1801D0988
 * Callers:
 *     ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z @ 0x1801D0EAC (-_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@P.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1801CD9EC (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 *     ??$MakeAndInitialize@VActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@45@AEAUWindowId@WindowManagement@ApplicationModel@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@AEAUWindowId@WindowManagement@ApplicationModel@67@@Z @ 0x1801CDBC8 (--$MakeAndInitialize@VActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Inte.c)
 *     ??0?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801CDEA0 (--0-$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@_ea_1801CDEA0.c)
 *     ??1TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAA@XZ @ 0x1801CE10C (--1TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@.c)
 *     ?StartActivity@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@56@AEBU_GUID@@@Z @ 0x1801CFB10 (-StartActivity@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensio.c)
 *     ?Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAX_N0PEBG@Z @ 0x1801CFDE0 (-Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Intern.c)
 *     ?TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_KPEBU_GUID@@@Z @ 0x1801D0CDC (-TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUH.c)
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::TryActivateContractExtensionInternal(
        HSTRING extensionPointName,
        const char *windowId,
        const _GUID *result,
        void **a4)
{
  Windows::Internal::ApplicationModel::WindowManagement::WindowId v6; // ebx
  _GUID *p_m_Id; // r9
  bool v8; // di
  unsigned __int64 v9; // r8
  HRESULT v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rax
  HRESULT ActivationFactory; // eax
  HRESULT v14; // eax
  unsigned int v15; // edx
  HRESULT v16; // eax
  unsigned int v17; // edx
  wil::com_ptr_t<IInspectable,wil::err_returncode_policy> resultInspectable; // [rsp+30h] [rbp-D0h] BYREF
  wil::com_ptr_t<IActivationFactory,wil::err_returncode_policy> factory; // [rsp+38h] [rbp-C8h] BYREF
  wil::com_ptr_t<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,wil::err_returncode_policy> context; // [rsp+40h] [rbp-C0h] BYREF
  wil::com_ptr_t<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector,wil::err_returncode_policy> redirector; // [rsp+48h] [rbp-B8h] BYREF
  Windows::Internal::ApplicationModel::WindowManagement::WindowId v23; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v24; // [rsp+58h] [rbp-A8h] BYREF
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension activateActivity; // [rsp+80h] [rbp-80h] BYREF
  wchar_t activatableClassId[128]; // [rsp+1C0h] [rbp+C0h] BYREF
  void *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v23.Value = (unsigned int)windowId;
  v6.Value = (unsigned int)windowId;
  wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activateActivity,
    windowId,
    (bool)result);
  activateActivity.__vftable = (Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension_vtbl *)Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::`vftable';
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::StartActivity(
    &activateActivity,
    extensionPointName,
    v6,
    &GUID_1b49844a_6401_4dc0_a5c0_44dca16f9210);
  p_m_Id = &activateActivity.m_pActivityData->m_Id;
  *a4 = 0LL;
  v8 = 0;
  v10 = Windows::Internal::PlatformExtensions::Details::TryLookupExtensionPointImplementationAcid(
          extensionPointName,
          activatableClassId,
          v9,
          p_m_Id);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( activatableClassId[0] )
    {
      factory.m_ptr = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (wchar_t (*)[114])activatableClassId);
      ActivationFactory = RoGetActivationFactory(
                            *(_QWORD *)(v12 + 24),
                            &GUID_00000035_0000_0000_c000_000000000046,
                            &factory);
      v11 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x218u,
          "internal\\onecoreuapshell\\inc\\platformextensiontools.h",
          ActivationFactory);
LABEL_18:
        wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&factory);
        goto LABEL_23;
      }
      resultInspectable.m_ptr = 0LL;
      redirector.m_ptr = 0LL;
      if ( factory.m_ptr->QueryInterface(
             factory.m_ptr,
             &GUID_da805a35_961f_4194_a4bb_e9e86347d589,
             (void **)&redirector) < 0 )
      {
        v16 = factory.m_ptr->ActivateInstance(factory.m_ptr, (IInspectable **)&resultInspectable);
        v11 = v16;
        if ( v16 < 0 )
        {
          v17 = 550;
          goto LABEL_16;
        }
      }
      else
      {
        context.m_ptr = 0LL;
        v8 = 1;
        v14 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Windows::Internal::ApplicationModel::WindowManagement::WindowId &>(
                &context.m_ptr,
                &v23);
        v11 = v14;
        if ( v14 < 0 )
        {
          v15 = 545;
LABEL_11:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v15,
            "internal\\onecoreuapshell\\inc\\platformextensiontools.h",
            v14);
          wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&context);
LABEL_17:
          wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&redirector);
          wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&resultInspectable);
          goto LABEL_18;
        }
        v14 = redirector.m_ptr->TryActivateInstance(
                redirector.m_ptr,
                extensionPointName,
                context.m_ptr,
                (IInspectable **)&resultInspectable);
        v11 = v14;
        if ( v14 < 0 )
        {
          v15 = 546;
          goto LABEL_11;
        }
        wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&context);
      }
      if ( resultInspectable.m_ptr )
      {
        v16 = resultInspectable.m_ptr->QueryInterface(
                resultInspectable.m_ptr,
                &GUID_1b49844a_6401_4dc0_a5c0_44dca16f9210,
                a4);
        v11 = v16;
        if ( v16 < 0 )
        {
          v17 = 558;
LABEL_16:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v17,
            "internal\\onecoreuapshell\\inc\\platformextensiontools.h",
            v16);
          goto LABEL_17;
        }
      }
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&redirector);
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&resultInspectable);
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&factory);
    }
    Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::Stop(
      &activateActivity,
      *a4 != 0LL,
      v8,
      activatableClassId);
    v11 = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x214u, "internal\\onecoreuapshell\\inc\\platformextensiontools.h", v10);
LABEL_23:
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::~TryActivateContractExtension(&activateActivity);
  return v11;
}
