/*
 * XREFs of DestroyPropsheetPageArray @ 0x18052FB50
 * Callers:
 *     SHOpenPropSheetW @ 0x1802879C0 (SHOpenPropSheetW.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C1B60 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall DestroyPropsheetPageArray(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_18067BDE0;
  if ( qword_18067BDE0 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18067BDE0, (const CHAR *)0xA5);
    result = (__int64 (__fastcall *)(__int64))qword_18067BDE0;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
