/*
 * XREFs of sub_180005014 @ 0x180005014
 * Callers:
 *     sub_1800036D0 @ 0x1800036D0 (sub_1800036D0.c)
 *     sub_180004FE0 @ 0x180004FE0 (sub_180004FE0.c)
 *     sub_1801E6984 @ 0x1801E6984 (sub_1801E6984.c)
 *     sub_1802CB5D0 @ 0x1802CB5D0 (sub_1802CB5D0.c)
 *     sub_1802F4DA0 @ 0x1802F4DA0 (sub_1802F4DA0.c)
 *     sub_1803202B0 @ 0x1803202B0 (sub_1803202B0.c)
 *     sub_18054FD88 @ 0x18054FD88 (sub_18054FD88.c)
 * Callees:
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180005014(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  _DWORD v5[266]; // [rsp+20h] [rbp-428h] BYREF

  if ( a1 )
  {
    v5[0] = -1;
    memset(&v5[1], 0, 0x410uLL);
    return sub_180005070(a1, a2, v5, 1044LL);
  }
  return result;
}
