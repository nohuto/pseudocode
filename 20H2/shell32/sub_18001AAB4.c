/*
 * XREFs of sub_18001AAB4 @ 0x18001AAB4
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z @ 0x18001AA38 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z.c)
 *     sub_18031B700 @ 0x18031B700 (sub_18031B700.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

_QWORD *__fastcall sub_18001AAB4(_QWORD *a1)
{
  memset(a1, 0, 0x68uLL);
  a1[7] = 0LL;
  *((_DWORD *)a1 + 16) = 0;
  *a1 = &off_180596670;
  a1[1] = &off_1805907E0;
  a1[2] = &off_180590740;
  a1[3] = &off_1805906B8;
  a1[4] = &off_180590690;
  a1[5] = &off_180590638;
  a1[6] = &off_180596640;
  a1[13] = &off_180596620;
  return a1;
}
