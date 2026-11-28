/*
 * XREFs of ?TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_KPEBU_GUID@@@Z @ 0x1801D0CDC
 * Callers:
 *     ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@AEBU_GUID@@PEAPEAX@Z @ 0x1801D0988 (-TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRIN.c)
 * Callees:
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x1800146C0 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?LockExclusive@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180115378 (-LockExclusive@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??0?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801CDE08 (--0-$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$.c)
 *     ??1TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAA@XZ @ 0x1801CE1C0 (--1TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensi.c)
 *     ?FailFast_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x1801CE5B0 (-FailFast_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@AEBV?$function@$$A6AJPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z@wistd@@@Z @ 0x1801CE5FC (-ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING.c)
 *     ?StartActivity@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEAUHSTRING__@@@Z @ 0x1801CFCAC (-StartActivity@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@Pla.c)
 *     ?Stop@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEBG@Z @ 0x1801D0134 (-Stop@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExte.c)
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::TryLookupExtensionPointImplementationAcid(
        HSTRING extensionPointName,
        wchar_t *result,
        _BOOL8 parentActivityId,
        const _GUID *a4)
{
  bool condition; // bl
  wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rax
  HRESULT v8; // edi
  bool defaultExtensionFound; // [rsp+30h] [rbp-D0h] BYREF
  int nonDefaultExtensionsCount[3]; // [rsp+34h] [rbp-CCh] BYREF
  wchar_t *implementationAcid; // [rsp+40h] [rbp-C0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > v13; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 resultLength; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v15; // [rsp+60h] [rbp-A0h]
  __int128 v16; // [rsp+70h] [rbp-90h]
  int *v17; // [rsp+80h] [rbp-80h]
  wistd::function<long __cdecl(Windows::Internal::PlatformExtensions::Details::ExtensionRegistration const *,bool,bool *)> callback; // [rsp+90h] [rbp-70h] BYREF
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid lookupActivity; // [rsp+110h] [rbp+10h] BYREF
  void *retaddr; // [rsp+278h] [rbp+178h]

  implementationAcid = result;
  resultLength = 128LL;
  wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &lookupActivity,
    "TryLookupExtensionPointImplementationAcid",
    parentActivityId);
  lookupActivity.__vftable = (Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid_vtbl *)Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid::`vftable';
  condition = 1;
  if ( a4 )
  {
    wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&lookupActivity,
      &v13);
    m_pActivityData = lookupActivity.m_pActivityData;
    lookupActivity.m_pActivityData->m_CapturedRelatedId = *a4;
    m_pActivityData->m_HasRelatedId = 1;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v13);
  }
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid::StartActivity(
    &lookupActivity,
    extensionPointName);
  *implementationAcid = 0;
  *(_QWORD *)&v15 = &implementationAcid;
  *((_QWORD *)&v15 + 1) = &resultLength;
  *(_QWORD *)&v16 = &lookupActivity;
  *((_QWORD *)&v16 + 1) = &defaultExtensionFound;
  v17 = nonDefaultExtensionsCount;
  callback.__buf_.__align = (unsigned __int64)wistd::__function::__func__lambda_4a3ec7517355fdfc2dc5c83f058d2fa6__long___cdecl_Windows::Internal::PlatformExtensions::Details::ExtensionRegistration_const___bool_bool____::_vftable_;
  *(_OWORD *)&callback.__buf_.__data[8] = v15;
  callback.__f_ = (wistd::__function::__base<long __cdecl(Windows::Internal::PlatformExtensions::Details::ExtensionRegistration const *,bool,bool *)> *)&callback.__buf_;
  defaultExtensionFound = 0;
  nonDefaultExtensionsCount[0] = 0;
  *(_OWORD *)&callback.__buf_.__data[24] = v16;
  *(_QWORD *)&callback.__buf_.__data[40] = nonDefaultExtensionsCount;
  v8 = Windows::Internal::PlatformExtensions::Details::ForEachEnabledExtensionRegistration(
         extensionPointName,
         &callback);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((wistd::function<bool __cdecl(unsigned short const *)> *)&callback);
  if ( v8 >= 0 )
  {
    if ( defaultExtensionFound || nonDefaultExtensionsCount[0] <= 1 )
      condition = 0;
    wil::details::in1diag3::FailFast_HrIfMsg(
      retaddr,
      0x1A8u,
      "internal\\onecoreuapshell\\inc\\platformextensiontools.h",
      (const char *)0x8007000DLL,
      condition,
      "The product platform extension registry is invalid. There are multiple extensions and no default registered for th"
      "e extension point.");
    Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid::Stop(
      &lookupActivity,
      implementationAcid);
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x1A4u, "internal\\onecoreuapshell\\inc\\platformextensiontools.h", v8);
  }
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid::~TryLookupExtensionPointImplementationAcid(&lookupActivity);
  return (unsigned int)v8;
}
