/*
 * XREFs of ?_VarArgsFormatMessage@@YAHPEAGIKZZ @ 0x1801F437C
 * Callers:
 *     SHSysErrorMessageBox @ 0x1801F9258 (SHSysErrorMessageBox.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

DWORD _VarArgsFormatMessage(unsigned __int16 *a1, DWORD nSize, DWORD a3, ...)
{
  va_list v4; // [rsp+40h] [rbp-18h] BYREF
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  va_copy(v4, va);
  return FormatMessageW(0x1000u, 0LL, a3, 0, a1, nSize, &v4);
}
