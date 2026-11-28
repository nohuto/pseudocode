/*
 * XREFs of _lambda_b64bc19eb6a1934c7a9a1a7c86d1d028_::operator() @ 0x1801D1524
 * Callers:
 *     wistd::__function::__func__lambda_b64bc19eb6a1934c7a9a1a7c86d1d028__long___cdecl(Windows::Internal::PlatformExtensions::Details::ExtensionRegistration_const___bool_bool__)_::operator() @ 0x1801D1640 (wistd--__function--__func__lambda_b64bc19eb6a1934c7a9a1a7c86d1d028__long___cdecl(Windows--Intern.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$EvaluatedRegistration@AEAY0IA@GAEAPEAG@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXAEAY0IA@GAEAPEAG@Z @ 0x1801D130C (--$EvaluatedRegistration@AEAY0IA@GAEAPEAG@TryLookupExtensionAcidWithExtensionClass@PlatformExten.c)
 */

__int64 __fastcall lambda_b64bc19eb6a1934c7a9a1a7c86d1d028_::operator()(
        const Windows::Internal::PlatformExtensions::Details::ExtensionRegistration *registration,
        __int64 isAssociatedVelocityFeatureEnabled,
        bool *continueEnumeration,
        _BYTE *a4)
{
  char v5; // bp
  HRESULT v8; // edi
  const wchar_t *StringRawBuffer; // rax
  wchar_t currentExtensionClass[128]; // [rsp+30h] [rbp-138h] BYREF
  void *retaddr; // [rsp+168h] [rbp+0h]

  *a4 = 1;
  v5 = (char)continueEnumeration;
  v8 = (*(__int64 (__fastcall **)(__int64, wchar_t *, __int64))(*(_QWORD *)isAssociatedVelocityFeatureEnabled + 24LL))(
         isAssociatedVelocityFeatureEnabled,
         currentExtensionClass,
         128LL);
  if ( v8 < 0 )
    goto LABEL_2;
  StringRawBuffer = WindowsGetStringRawBuffer(
                      (HSTRING)registration->~Windows::Internal::PlatformExtensions::Details::ExtensionRegistration,
                      0LL);
  if ( CompareStringOrdinal(currentExtensionClass, -1, StringRawBuffer, -1, 0) == 2 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, void (__fastcall *)(Windows::Internal::PlatformExtensions::Details::ExtensionRegistration *), void (__fastcall *)(Windows::Internal::PlatformExtensions::Details::ExtensionRegistration *)))(*(_QWORD *)isAssociatedVelocityFeatureEnabled + 32LL))(
           isAssociatedVelocityFeatureEnabled,
           registration[1].~Windows::Internal::PlatformExtensions::Details::ExtensionRegistration,
           registration[2].~Windows::Internal::PlatformExtensions::Details::ExtensionRegistration);
    if ( v8 < 0 )
    {
LABEL_2:
      wil::details::in1diag3::Return_Hr(retaddr, 0x1CDu, "internal\\onecoreuapshell\\inc\\platformextensiontools.h", v8);
      return (unsigned int)v8;
    }
    if ( v5 )
      *a4 = 0;
  }
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass::EvaluatedRegistration<unsigned short (&)[128],unsigned short * &>(
    (Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass *)registration[3].__vftable,
    (wchar_t (*)[128])currentExtensionClass,
    (const wchar_t **)registration[1].__vftable);
  return 0LL;
}
