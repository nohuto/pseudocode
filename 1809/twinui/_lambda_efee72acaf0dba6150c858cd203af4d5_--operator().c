/*
 * XREFs of _lambda_efee72acaf0dba6150c858cd203af4d5_::operator() @ 0x1801CE2C4
 * Callers:
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5___::OnCurveChanged @ 0x1801D1660 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858_ea_1801D1660.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_efee72acaf0dba6150c858cd203af4d5_::operator()(_QWORD *a1, _QWORD *a2)
{
  int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 24LL))(*a1, *a2);
  if ( v4 < 0 || (v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 40LL))(*a1, a2[1]), v4 < 0) )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32C,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
