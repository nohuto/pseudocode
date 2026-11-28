/*
 * XREFs of ?cleanup@?$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@details@wil@@QEAAXXZ @ 0x1801D102C
 * Callers:
 *     _lambda_bf0cab7e367b92d194d9a1ba31b40746_::_lambda_invoker_cdecl_ @ 0x1801CD9E0 (_lambda_bf0cab7e367b92d194d9a1ba31b40746_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry>::cleanup(
        wil::details::static_lazy<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry> *this)
{
  wil::details::static_lazy<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(
         &`Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::Instance'::`2'::wrapper,
         1u,
         (PBOOL)&pending,
         &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
