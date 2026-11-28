/*
 * XREFs of FsLibInitializeGenericTableAvl @ 0x1C00206B8
 * Callers:
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsCreatePrerestartScb @ 0x1C013EE3C (NtfsCreatePrerestartScb.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 */

void *__fastcall FsLibInitializeGenericTableAvl(_QWORD *a1)
{
  void *result; // rax

  result = memset(a1, 0, 0x28uLL);
  *a1 = a1;
  return result;
}
