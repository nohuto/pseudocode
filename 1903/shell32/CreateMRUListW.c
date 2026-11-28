/*
 * XREFs of CreateMRUListW @ 0x1800AE304
 * Callers:
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x1800154FC (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1800F600C (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x1800F8E30 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x18025D19C (-OpenWithListOpen@@YAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18007E270 (_GetProcFromComCtl32.c)
 */

__int64 (__fastcall *__fastcall CreateMRUListW(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_18067BC80;
  if ( qword_18067BC80 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18067BC80, (const CHAR *)0x190);
    result = (__int64 (__fastcall *)(__int64))qword_18067BC80;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
