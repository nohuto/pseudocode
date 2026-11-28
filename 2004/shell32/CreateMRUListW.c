/*
 * XREFs of CreateMRUListW @ 0x1800C982C
 * Callers:
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x1800C9774 (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x1801022B0 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1801024B8 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x180284978 (-OpenWithListOpen@@YAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CAAC8 (_GetProcFromComCtl32.c)
 */

__int64 (__fastcall *__fastcall CreateMRUListW(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1806D5A30;
  if ( qword_1806D5A30 == -1 )
  {
    GetProcFromComCtl32(&qword_1806D5A30, 400LL);
    result = (__int64 (__fastcall *)(__int64))qword_1806D5A30;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
