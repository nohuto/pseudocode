/*
 * XREFs of _lambda_4a3ec7517355fdfc2dc5c83f058d2fa6_::operator() @ 0x1801CE1EC
 * Callers:
 *     wistd::__function::__func__lambda_4a3ec7517355fdfc2dc5c83f058d2fa6__long___cdecl(Windows::Internal::PlatformExtensions::Details::ExtensionRegistration_const___bool_bool__)_::operator() @ 0x1801CE2B0 (wistd--__function--__func__lambda_4a3ec7517355fdfc2dc5c83f058d2fa6__long___cdecl(Windows--Intern.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$EvaluatingRegistration@AEAPEAGAEA_N@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXAEAPEAGAEA_N@Z @ 0x1801CDAFC (--$EvaluatingRegistration@AEAPEAGAEA_N@TryLookupExtensionPointImplementationAcid@PlatformExtensi.c)
 */

__int64 __fastcall lambda_4a3ec7517355fdfc2dc5c83f058d2fa6_::operator()(
        const Windows::Internal::PlatformExtensions::Details::ExtensionRegistration *registration,
        __int64 continueEnumeration,
        bool *a3,
        char *a4)
{
  HRESULT v7; // eax
  char v8; // di
  unsigned int v9; // esi
  char v11; // al
  const wchar_t **v12; // rdx
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid *v13; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  bool isDefault; // [rsp+50h] [rbp+18h] BYREF

  isDefault = (char)a3;
  v7 = (*(__int64 (__fastcall **)(__int64, void (__fastcall *)(Windows::Internal::PlatformExtensions::Details::ExtensionRegistration *), void (__fastcall *)(Windows::Internal::PlatformExtensions::Details::ExtensionRegistration *)))(*(_QWORD *)continueEnumeration + 32LL))(
         continueEnumeration,
         registration->~Windows::Internal::PlatformExtensions::Details::ExtensionRegistration,
         registration[1].~Windows::Internal::PlatformExtensions::Details::ExtensionRegistration);
  v8 = 0;
  v9 = v7;
  if ( v7 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)continueEnumeration + 16LL))(continueEnumeration);
    v12 = (const wchar_t **)registration->__vftable;
    v13 = (Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid *)registration[2].__vftable;
    isDefault = v11;
    Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid::EvaluatingRegistration<unsigned short * &,bool &>(
      v13,
      v12,
      &isDefault);
    if ( isDefault )
    {
      LOBYTE(registration[3].~Windows::Internal::PlatformExtensions::Details::ExtensionRegistration) = 1;
    }
    else
    {
      v8 = 1;
      ++LODWORD(registration[4].~Windows::Internal::PlatformExtensions::Details::ExtensionRegistration);
    }
    *a4 = v8;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x1A4u, "internal\\onecoreuapshell\\inc\\platformextensiontools.h", v7);
    return v9;
  }
}
