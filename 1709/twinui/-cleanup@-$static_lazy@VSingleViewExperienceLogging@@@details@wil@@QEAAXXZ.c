/*
 * XREFs of ?cleanup@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAXXZ @ 0x180243E24
 * Callers:
 *     _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_ @ 0x180242A90 (_lambda_06f5e94c872aa149ebfb08f8c984f403_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<SingleViewExperienceLogging>::cleanup(
        wil::details::static_lazy<SingleViewExperienceLogging> *this)
{
  wil::details::static_lazy<SingleViewExperienceLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`SingleViewExperienceLogging::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
