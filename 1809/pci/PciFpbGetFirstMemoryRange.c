/*
 * XREFs of PciFpbGetFirstMemoryRange @ 0x1C001A644
 * Callers:
 *     PciFpbPdoGetCurrentResourceList @ 0x1C005A4F0 (PciFpbPdoGetCurrentResourceList.c)
 *     PciFpbAddMemoryRange @ 0x1C005BCA4 (PciFpbAddMemoryRange.c)
 *     PciFpbCopyMemoryRange @ 0x1C005BE00 (PciFpbCopyMemoryRange.c)
 *     PciFpbDeleteMemoryRange @ 0x1C005BE88 (PciFpbDeleteMemoryRange.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PciFpbGetFirstMemoryRange(_QWORD *a1, _QWORD *a2)
{
  _QWORD *result; // rax

  result = 0LL;
  if ( (_QWORD *)*a1 != a1 )
    result = (_QWORD *)*a1;
  *a2 = result;
  return result;
}
