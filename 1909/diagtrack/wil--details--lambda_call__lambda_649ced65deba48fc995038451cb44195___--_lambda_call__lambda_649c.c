/*
 * XREFs of wil::details::lambda_call__lambda_649ced65deba48fc995038451cb44195___::_lambda_call__lambda_649ced65deba48fc995038451cb44195___ @ 0x1801987B0
 * Callers:
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$1 @ 0x18019B70F (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wil::details::lambda_call__lambda_649ced65deba48fc995038451cb44195___::_lambda_call__lambda_649ced65deba48fc995038451cb44195___(
        __int64 a1)
{
  _QWORD *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    result = *(_QWORD **)a1;
    if ( **(_QWORD **)a1 )
      return (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 168LL) + 136LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 168LL));
  }
  return result;
}
