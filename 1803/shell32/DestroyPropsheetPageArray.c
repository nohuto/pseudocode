/*
 * XREFs of DestroyPropsheetPageArray @ 0x1804B4308
 * Callers:
 *     SHOpenPropSheetW @ 0x180237E00 (SHOpenPropSheetW.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800A6F54 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall DestroyPropsheetPageArray(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1805F9AD8;
  if ( qword_1805F9AD8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805F9AD8, (const CHAR *)0xA5);
    result = (__int64 (__fastcall *)(__int64))qword_1805F9AD8;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
