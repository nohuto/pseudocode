/*
 * XREFs of ?TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@0PEAG_K@Z @ 0x1801D2310
 * Callers:
 *     ?TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAG_K@Z @ 0x1801D21C4 (-TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFa.c)
 * Callees:
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x1800146C0 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801CDE08 (--0-$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$.c)
 *     ?ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@AEBV?$function@$$A6AJPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z@wistd@@@Z @ 0x1801CE5FC (-ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING.c)
 *     ??1TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAA@XZ @ 0x1801D14F8 (--1TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensio.c)
 *     ?StartActivity@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEAUHSTRING__@@0@Z @ 0x1801D19BC (-StartActivity@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@Plat.c)
 *     ?Stop@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEBG@Z @ 0x1801D1B0C (-Stop@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExten.c)
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::TryLookupExtensionAcidWithExtensionClass(
        HSTRING extensionPointName,
        HSTRING__ *extensionClass,
        wchar_t *result,
        unsigned __int64 a4)
{
  HRESULT v5; // ebx
  wchar_t *implementationAcid; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING__ *v8; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 resultLength; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v10; // [rsp+40h] [rbp-C0h]
  __int128 v11; // [rsp+50h] [rbp-B0h]
  wistd::function<long __cdecl(Windows::Internal::PlatformExtensions::Details::ExtensionRegistration const *,bool,bool *)> callback; // [rsp+60h] [rbp-A0h] BYREF
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass lookupWithExtensionClassActivity; // [rsp+E0h] [rbp-20h] BYREF
  void *retaddr; // [rsp+248h] [rbp+148h]

  v8 = extensionClass;
  implementationAcid = result;
  resultLength = 128LL;
  wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &lookupWithExtensionClassActivity,
    "TryLookupExtensionAcidWithExtensionClass",
    (bool)result);
  lookupWithExtensionClassActivity.__vftable = (Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass_vtbl *)Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass::`vftable';
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass::StartActivity(
    &lookupWithExtensionClassActivity,
    extensionPointName,
    v8);
  *implementationAcid = 0;
  *(_QWORD *)&v10 = &v8;
  *((_QWORD *)&v10 + 1) = &implementationAcid;
  *(_QWORD *)&v11 = &resultLength;
  *((_QWORD *)&v11 + 1) = &lookupWithExtensionClassActivity;
  callback.__buf_.__align = (unsigned __int64)wistd::__function::__func__lambda_b64bc19eb6a1934c7a9a1a7c86d1d028__long___cdecl_Windows::Internal::PlatformExtensions::Details::ExtensionRegistration_const___bool_bool____::_vftable_;
  callback.__f_ = (wistd::__function::__base<long __cdecl(Windows::Internal::PlatformExtensions::Details::ExtensionRegistration const *,bool,bool *)> *)&callback.__buf_;
  *(_OWORD *)&callback.__buf_.__data[8] = v10;
  *(_OWORD *)&callback.__buf_.__data[24] = v11;
  v5 = Windows::Internal::PlatformExtensions::Details::ForEachEnabledExtensionRegistration(
         extensionPointName,
         &callback);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((wistd::function<bool __cdecl(unsigned short const *)> *)&callback);
  if ( v5 >= 0 )
  {
    Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass::Stop(
      &lookupWithExtensionClassActivity,
      implementationAcid);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x1CDu, "internal\\onecoreuapshell\\inc\\platformextensiontools.h", v5);
  }
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass::~TryLookupExtensionAcidWithExtensionClass(&lookupWithExtensionClassActivity);
  return (unsigned int)v5;
}
