/*
 * XREFs of wil::details::ScopeExitFn__lambda_995aba219006a9348e3b0ba10fe1c713___::_ScopeExitFn__lambda_995aba219006a9348e3b0ba10fe1c713___ @ 0x180192188
 * Callers:
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$1 @ 0x180194241 (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wil::details::ScopeExitFn__lambda_995aba219006a9348e3b0ba10fe1c713___::_ScopeExitFn__lambda_995aba219006a9348e3b0ba10fe1c713___(
        __int64 a1)
{
  _QWORD *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    result = *(_QWORD **)a1;
    if ( **(_QWORD **)a1 )
      return (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 80LL) + 136LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL));
  }
  return result;
}
