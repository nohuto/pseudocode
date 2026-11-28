/*
 * XREFs of sub_180077358 @ 0x180077358
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_1 @ 0x1800772DC (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_1.c)
 *     sub_1803AC41C @ 0x1803AC41C (sub_1803AC41C.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

_QWORD *__fastcall sub_180077358(_QWORD *a1)
{
  memset(a1, 0, 0x68uLL);
  a1[7] = 0LL;
  *((_DWORD *)a1 + 16) = 0;
  *a1 = &off_180590810;
  a1[1] = &off_1805907E0;
  a1[2] = &off_180590740;
  a1[3] = &off_1805906B8;
  a1[4] = &off_180590690;
  a1[5] = &off_180590638;
  a1[6] = &off_180590608;
  a1[13] = &off_1805905E8;
  return a1;
}
