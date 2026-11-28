/*
 * XREFs of ?_com_raise_error@@YAXJPEAUIErrorInfo@@@Z @ 0x18021BF44
 * Callers:
 *     ?_com_issue_error@@YAXJ@Z @ 0x18021BE00 (-_com_issue_error@@YAXJ@Z.c)
 * Callees:
 *     ??0_com_error@@QEAA@JPEAUIErrorInfo@@_N@Z @ 0x18021BE10 (--0_com_error@@QEAA@JPEAUIErrorInfo@@_N@Z.c)
 *     _CxxThrowException_0 @ 0x1802358CC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn _com_raise_error(__int64 a1, struct IErrorInfo *a2, struct IErrorInfo *a3)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  _com_error::_com_error((_com_error *)pExceptionObject, (__int64)a2, a3);
  throw (_com_error *)pExceptionObject;
}
