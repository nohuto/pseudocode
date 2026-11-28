/*
 * XREFs of ?TryActivateContractExtensionInspectable@Details@OneCoreContracts@@YAJPEAUHSTRING__@@IPEAPEAUIInspectable@@@Z @ 0x180211B54
 * Callers:
 *     ??$TryActivateContractExtension@UIContactCardExperience@PlatformExtensions@Internal@Windows@@@OneCoreContracts@@YAJPEAUHSTRING__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@I@Z @ 0x1802105BC (--$TryActivateContractExtension@UIContactCardExperience@PlatformExtensions@Internal@Windows@@@On.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801611EC (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VActivationFactoryContractRedirectorContext@Details@OneCoreContracts@@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@AEAUWindowId@WindowManagement@ApplicationModel@78@@Details@WRL@Microsoft@@YAJPEAPEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@AEAUWindowId@WindowManagement@ApplicationModel@67@@Z @ 0x180210538 (--$MakeAndInitialize@VActivationFactoryContractRedirectorContext@Details@OneCoreContracts@@UIAct.c)
 *     ??0ExtensionsRegistry@Details@OneCoreContracts@@QEAA@XZ @ 0x1802107B4 (--0ExtensionsRegistry@Details@OneCoreContracts@@QEAA@XZ.c)
 *     ?IsUseStateRepoSet@Details@OneCoreContracts@@YA_NXZ @ 0x1802118B0 (-IsUseStateRepoSet@Details@OneCoreContracts@@YA_NXZ.c)
 *     ?TryLookupContractExtension@Details@OneCoreContracts@@YAJPEAVExtensionsBase@12@PEAG_K@Z @ 0x180211E60 (-TryLookupContractExtension@Details@OneCoreContracts@@YAJPEAVExtensionsBase@12@PEAG_K@Z.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1802465A4 (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 */

__int64 __fastcall OneCoreContracts::Details::TryActivateContractExtensionInspectable(
        HSTRING__ *extensionCategory,
        unsigned int windowInstanceId,
        IInspectable **result)
{
  OneCoreContracts::Details::ExtensionsBase *v4; // rbx
  OneCoreContracts::Details::ExtensionsBase *v7; // rdi
  OneCoreContracts::Details::ExtensionsRegistry *v8; // rax
  OneCoreContracts::Details::ExtensionsBase *v9; // rax
  HRESULT v10; // eax
  unsigned __int64 v11; // r8
  unsigned int v12; // edi
  unsigned int v13; // edx
  __int64 v14; // rax
  HRESULT ActivationFactory; // eax
  HRESULT v16; // eax
  HRESULT v17; // eax
  unsigned int v18; // edx
  HRESULT v19; // eax
  Windows::Internal::ApplicationModel::WindowManagement::WindowId windowId; // [rsp+30h] [rbp-D0h] BYREF
  wil::com_ptr_t<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,wil::err_returncode_policy> context; // [rsp+38h] [rbp-C8h] BYREF
  wil::com_ptr_t<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector,wil::err_returncode_policy> redirector; // [rsp+40h] [rbp-C0h] BYREF
  wil::com_ptr_t<IActivationFactory,wil::err_returncode_policy> factory; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v25; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t activatableClassId[128]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  *result = 0LL;
  v4 = 0LL;
  if ( OneCoreContracts::Details::IsUseStateRepoSet() )
  {
    v7 = (OneCoreContracts::Details::ExtensionsBase *)operator new(0x110uLL, &std::nothrow);
    if ( v7 )
    {
      v7->__vftable = (OneCoreContracts::Details::ExtensionsBase_vtbl *)OneCoreContracts::Details::ExtensionsStateRepo::`vftable';
      v7[1].__vftable = 0LL;
      LOWORD(v7[2].__vftable) = 0;
      memset_0((char *)&v7[2].__vftable + 2, 0, 0xFEuLL);
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v4 = v7;
      goto LABEL_12;
    }
  }
  else
  {
    v8 = (OneCoreContracts::Details::ExtensionsRegistry *)operator new(0x10uLL, &std::nothrow);
    if ( v8 )
      OneCoreContracts::Details::ExtensionsRegistry::ExtensionsRegistry(v8);
    else
      v9 = 0LL;
    if ( v9 )
    {
      v4 = v9;
LABEL_12:
      v10 = v4->Initialize(v4, extensionCategory);
      v12 = v10;
      if ( v10 < 0 )
      {
        v13 = 464;
LABEL_16:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v13,
          "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
          v10);
        goto LABEL_38;
      }
      v10 = OneCoreContracts::Details::TryLookupContractExtension(v4, activatableClassId, v11);
      v12 = v10;
      if ( v10 < 0 )
      {
        v13 = 465;
        goto LABEL_16;
      }
      if ( activatableClassId[0] )
      {
        factory.m_ptr = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (wchar_t (*)[114])activatableClassId);
        ActivationFactory = RoGetActivationFactory(
                              *(_QWORD *)(v14 + 24),
                              &GUID_00000035_0000_0000_c000_000000000046,
                              &factory);
        v12 = ActivationFactory;
        if ( ActivationFactory < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x1D5u,
            "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
            ActivationFactory);
LABEL_36:
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&factory);
          goto LABEL_38;
        }
        redirector.m_ptr = 0LL;
        v16 = factory.m_ptr->QueryInterface(
                factory.m_ptr,
                &GUID_da805a35_961f_4194_a4bb_e9e86347d589,
                (void **)&redirector);
        if ( v16 < 0 )
          wil::details::in1diag3::Return_Hr(retaddr, 0x15E1u, "internal\\sdk\\inc\\wil\\ResultMacros.h", v16);
        if ( redirector.m_ptr )
        {
          windowId.Value = windowInstanceId;
          context.m_ptr = 0LL;
          v17 = Microsoft::WRL::Details::MakeAndInitialize<OneCoreContracts::Details::ActivationFactoryContractRedirectorContext,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Windows::Internal::ApplicationModel::WindowManagement::WindowId &>(
                  &context.m_ptr,
                  &windowId);
          v12 = v17;
          if ( v17 < 0 )
          {
            v18 = 477;
LABEL_29:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v18,
              "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
              v17);
            wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&context);
LABEL_35:
            wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&redirector);
            goto LABEL_36;
          }
          v17 = context.m_ptr->get_WindowId(context.m_ptr, &windowId);
          v12 = v17;
          if ( v17 < 0 )
          {
            v18 = 478;
            goto LABEL_29;
          }
          v17 = redirector.m_ptr->TryActivateInstance(redirector.m_ptr, extensionCategory, context.m_ptr, result);
          v12 = v17;
          if ( v17 < 0 )
          {
            v18 = 479;
            goto LABEL_29;
          }
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&context);
        }
        else
        {
          v19 = factory.m_ptr->ActivateInstance(factory.m_ptr, result);
          v12 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x1E3u,
              "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
              v19);
            goto LABEL_35;
          }
        }
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&redirector);
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&factory);
      }
      v12 = 0;
      goto LABEL_38;
    }
  }
  v12 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x1CFu,
    "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
    -2147024882);
LABEL_38:
  if ( v4 )
    operator delete(v4);
  return v12;
}
