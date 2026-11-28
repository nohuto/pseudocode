/*
 * XREFs of CreateMRUListW @ 0x1800D6F04
 * Callers:
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x1800CFF60 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1800D6D34 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x1800D6DDC (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x18020F49C (-OpenWithListOpen@@YAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800A6F54 (_GetProcFromComCtl32.c)
 */

__int64 (__fastcall *__fastcall CreateMRUListW(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1805F99D0;
  if ( qword_1805F99D0 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805F99D0, (const CHAR *)0x190);
    result = (__int64 (__fastcall *)(__int64))qword_1805F99D0;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
