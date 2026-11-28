/*
 * XREFs of _Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch$1 @ 0x18009261D
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ @ 0x18004290C (-FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch_1(__int64 a1, __int64 a2)
{
  const char *v3; // rax
  const char *v5; // [rsp+20h] [rbp-8h]

  v3 = (const char *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 40) + 8LL))(*(_QWORD *)(a2 + 40));
  wil::details::in1diag3::FailFast_UnexpectedMsg(
    *(wil::details::in1diag3 **)(a2 + 72),
    (void *)0x2D,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WilHelpers.h",
    v3,
    v5);
  return Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch_2();
}
