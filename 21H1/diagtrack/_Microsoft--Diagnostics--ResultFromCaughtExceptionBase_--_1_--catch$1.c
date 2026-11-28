/*
 * XREFs of _Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch$1 @ 0x1802B8DEA
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ @ 0x1801747B0 (-FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch_1(__int64 a1, __int64 a2)
{
  const char *v3; // rax
  const char *v4; // [rsp+20h] [rbp-8h]

  v3 = (const char *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 32) + 8LL))(*(_QWORD *)(a2 + 32));
  wil::details::in1diag3::FailFast_UnexpectedMsg(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x2D,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WilHelpers.h",
    v3,
    v4);
  JUMPOUT(0x1802B8E21LL);
}
