/*
 * XREFs of ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@AEBU_GUID@@PEAPEAX@Z @ 0x18015CD58
 * Callers:
 *     ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z @ 0x18015D2B0 (-_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@P.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800974D8 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@45@AEAUWindowId@WindowManagement@ApplicationModel@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@AEAUWindowId@WindowManagement@ApplicationModel@67@@Z @ 0x18015A2FC (--$MakeAndInitialize@VActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Inte.c)
 *     ??0?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18015A5C0 (--0-$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@_ea_18015A5C0.c)
 *     ??1TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAA@XZ @ 0x18015A7F8 (--1TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@.c)
 *     ?StartActivity@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@56@AEBU_GUID@@@Z @ 0x18015C0A4 (-StartActivity@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensio.c)
 *     ?Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAX_N0PEBG@Z @ 0x18015C310 (-Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Intern.c)
 *     ?TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_KPEBU_GUID@@@Z @ 0x18015D0C0 (-TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUH.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x180349BA0 (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::TryActivateContractExtensionInternal(
        HSTRING a1,
        int a2,
        __int64 a3,
        _QWORD *a4)
{
  unsigned __int64 v7; // r9
  char v8; // di
  unsigned __int16 *v9; // r8
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rax
  int ActivationFactory; // eax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  const struct _GUID *v21; // [rsp+20h] [rbp-E0h]
  __int64 (__fastcall ***v22)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v28[40]; // [rsp+80h] [rbp-80h] BYREF
  HSTRING__ sourceString[64]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v26 = a2;
  wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v28);
  v28[0] = &Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::`vftable';
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::StartActivity(
    (__int64)v28,
    a1,
    a2,
    (__int64)&GUID_1b49844a_6401_4dc0_a5c0_44dca16f9210);
  v7 = v28[6] + 8LL;
  *a4 = 0LL;
  v8 = 0;
  v10 = Windows::Internal::PlatformExtensions::Details::TryLookupExtensionPointImplementationAcid(
          a1,
          sourceString,
          v9,
          v7,
          v21);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( LOWORD(sourceString[0].unused) )
    {
      v23 = 0LL;
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (PCWSTR)sourceString);
      ActivationFactory = RoGetActivationFactory(
                            *(_QWORD *)(v12 + 24),
                            &GUID_00000035_0000_0000_c000_000000000046,
                            &v23);
      v11 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          530LL,
          (__int64)"internal\\onecoreuapshell\\inc\\platformextensiontools.h",
          (const char *)(unsigned int)ActivationFactory);
LABEL_18:
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v23);
        goto LABEL_23;
      }
      v22 = 0LL;
      v25 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v23)(
             v23,
             &GUID_da805a35_961f_4194_a4bb_e9e86347d589,
             &v25) < 0 )
      {
        v22 = 0LL;
        v19 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *)))(*(_QWORD *)v23 + 48LL))(
                v23,
                &v22);
        v11 = v19;
        if ( v19 < 0 )
        {
          v17 = (unsigned int)v19;
          v18 = 544LL;
          goto LABEL_16;
        }
      }
      else
      {
        v24 = 0LL;
        v8 = 1;
        v14 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Windows::Internal::ApplicationModel::WindowManagement::WindowId &>(
                &v24,
                &v26);
        v11 = v14;
        if ( v14 < 0 )
        {
          v15 = 539LL;
LABEL_11:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v15,
            (__int64)"internal\\onecoreuapshell\\inc\\platformextensiontools.h",
            (const char *)(unsigned int)v14);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v24);
LABEL_17:
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v25);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v22);
          goto LABEL_18;
        }
        v22 = 0LL;
        v14 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *)))(*(_QWORD *)v25 + 48LL))(
                v25,
                a1,
                v24,
                &v22);
        v11 = v14;
        if ( v14 < 0 )
        {
          v15 = 540LL;
          goto LABEL_11;
        }
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v24);
      }
      if ( v22 )
      {
        v16 = (**v22)(v22, &GUID_1b49844a_6401_4dc0_a5c0_44dca16f9210, a4);
        v11 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            5663LL,
            (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
            (const char *)(unsigned int)v16);
          v17 = v11;
          v18 = 552LL;
LABEL_16:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v18,
            (__int64)"internal\\onecoreuapshell\\inc\\platformextensiontools.h",
            (const char *)v17);
          goto LABEL_17;
        }
      }
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v25);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v22);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v23);
    }
    Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::Stop(
      (Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension *)v28,
      *a4 != 0LL,
      v8,
      (const WCHAR *)sourceString);
    v11 = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    526LL,
    (__int64)"internal\\onecoreuapshell\\inc\\platformextensiontools.h",
    (const char *)(unsigned int)v10);
LABEL_23:
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::~TryActivateContractExtension((Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension *)v28);
  return v11;
}
