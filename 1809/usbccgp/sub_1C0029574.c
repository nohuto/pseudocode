/*
 * XREFs of sub_1C0029574 @ 0x1C0029574
 * Callers:
 *     sub_1C0020210 @ 0x1C0020210 (sub_1C0020210.c)
 * Callees:
 *     sub_1C000248C @ 0x1C000248C (sub_1C000248C.c)
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C000B2B8 @ 0x1C000B2B8 (sub_1C000B2B8.c)
 *     sub_1C000B470 @ 0x1C000B470 (sub_1C000B470.c)
 *     sub_1C000C9A0 @ 0x1C000C9A0 (sub_1C000C9A0.c)
 *     sub_1C0013000 @ 0x1C0013000 (sub_1C0013000.c)
 */

__int64 __fastcall sub_1C0029574(_QWORD *PeekContext)
{
  __int64 v1; // rdi

  v1 = PeekContext[29];
  sub_1C0005520(PeekContext[49], 4, 2, 40, (__int64)&unk_1C00157E0, PeekContext[28]);
  *((_DWORD *)PeekContext + 6) = *((_DWORD *)PeekContext + 5);
  *((_DWORD *)PeekContext + 5) = 8;
  sub_1C000B470((char *)PeekContext, -1073741536);
  sub_1C0013000((char *)PeekContext, -1073741536);
  if ( *((_DWORD *)PeekContext + 6) != 9 )
  {
    if ( *(_BYTE *)(v1 + 1362) )
      sub_1C000C9A0(v1, PeekContext, 0);
    sub_1C000248C(v1, (__int64)PeekContext, 1, 1u, 1);
    sub_1C000B2B8(v1);
  }
  return 0LL;
}
