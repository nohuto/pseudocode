/*
 * XREFs of PciFpbGetFirstMemoryRange @ 0x1C00202E4
 * Callers:
 *     PciFpbPdoGetCurrentResourceList @ 0x1C0064460 (PciFpbPdoGetCurrentResourceList.c)
 *     PciFpbAddMemoryRange @ 0x1C0065DC8 (PciFpbAddMemoryRange.c)
 *     PciFpbCopyMemoryRange @ 0x1C0065F28 (PciFpbCopyMemoryRange.c)
 *     PciFpbDeleteMemoryRange @ 0x1C0065FB8 (PciFpbDeleteMemoryRange.c)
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
