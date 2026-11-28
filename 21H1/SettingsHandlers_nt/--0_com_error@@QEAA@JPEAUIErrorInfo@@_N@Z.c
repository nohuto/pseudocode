/*
 * XREFs of ??0_com_error@@QEAA@JPEAUIErrorInfo@@_N@Z @ 0x18021BE10
 * Callers:
 *     ?_com_raise_error@@YAXJPEAUIErrorInfo@@@Z @ 0x18021BF44 (-_com_raise_error@@YAXJPEAUIErrorInfo@@@Z.c)
 * Callees:
 *     <none>
 */

_com_error *__fastcall _com_error::_com_error(_com_error *this, __int64 a2, struct IErrorInfo *a3)
{
  _com_error *result; // rax

  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &_com_error::`vftable';
  result = this;
  *((_DWORD *)this + 2) = -2147024882;
  return result;
}
