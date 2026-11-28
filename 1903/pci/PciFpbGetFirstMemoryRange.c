/*
 * XREFs of PciFpbGetFirstMemoryRange @ 0x1C001AF00
 * Callers:
 *     PciFpbPdoGetCurrentResourceList @ 0x1C005C250 (PciFpbPdoGetCurrentResourceList.c)
 *     PciFpbAddMemoryRange @ 0x1C005DB70 (PciFpbAddMemoryRange.c)
 *     PciFpbCopyMemoryRange @ 0x1C005DCCC (PciFpbCopyMemoryRange.c)
 *     PciFpbDeleteMemoryRange @ 0x1C005DD54 (PciFpbDeleteMemoryRange.c)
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
