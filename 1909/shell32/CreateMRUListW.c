/*
 * XREFs of CreateMRUListW @ 0x180052CA4
 * Callers:
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x180009BBC (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1800F579C (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x1800F8A40 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x18025C81C (-OpenWithListOpen@@YAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C1B60 (_GetProcFromComCtl32.c)
 */

__int64 (__fastcall *__fastcall CreateMRUListW(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_18067BC98;
  if ( qword_18067BC98 == -1 )
  {
    GetProcFromComCtl32(&qword_18067BC98, 400LL);
    result = (__int64 (__fastcall *)(__int64))qword_18067BC98;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
