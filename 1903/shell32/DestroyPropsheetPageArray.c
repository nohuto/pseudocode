/*
 * XREFs of DestroyPropsheetPageArray @ 0x1805300F0
 * Callers:
 *     SHOpenPropSheetW @ 0x180288250 (SHOpenPropSheetW.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18007E270 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall DestroyPropsheetPageArray(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_18067BE18;
  if ( qword_18067BE18 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18067BE18, (const CHAR *)0xA5);
    result = (__int64 (__fastcall *)(__int64))qword_18067BE18;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
