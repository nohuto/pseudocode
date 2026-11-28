/*
 * XREFs of FsLibInitializeGenericTableAvl @ 0x1C0023A2C
 * Callers:
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsCreatePrerestartScb @ 0x1C0160FC0 (NtfsCreatePrerestartScb.c)
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
 */

void *__fastcall FsLibInitializeGenericTableAvl(_QWORD *a1)
{
  void *result; // rax

  result = memset(a1, 0, 0x28uLL);
  *a1 = a1;
  return result;
}
