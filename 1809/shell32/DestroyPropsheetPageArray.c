/*
 * XREFs of DestroyPropsheetPageArray @ 0x18052E174
 * Callers:
 *     SHOpenPropSheetW @ 0x1802810A0 (SHOpenPropSheetW.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008A188 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall DestroyPropsheetPageArray(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180678AE0;
  if ( qword_180678AE0 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180678AE0, (const CHAR *)0xA5);
    result = (__int64 (__fastcall *)(__int64))qword_180678AE0;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
