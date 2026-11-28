/*
 * XREFs of DestroyPropsheetPageArray @ 0x180559FF0
 * Callers:
 *     SHOpenPropSheetW @ 0x1802B7E80 (SHOpenPropSheetW.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CAAC8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall DestroyPropsheetPageArray(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1806D5B90;
  if ( qword_1806D5B90 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806D5B90, (const CHAR *)0xA5);
    result = (__int64 (__fastcall *)(__int64))qword_1806D5B90;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
