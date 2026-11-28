/*
 * XREFs of sub_18030ED40 @ 0x18030ED40
 * Callers:
 *     sub_1803041E8 @ 0x1803041E8 (sub_1803041E8.c)
 *     sub_180304264 @ 0x180304264 (sub_180304264.c)
 * Callees:
 *     sub_18030EF08 @ 0x18030EF08 (sub_18030EF08.c)
 *     sub_1803163D0 @ 0x1803163D0 (sub_1803163D0.c)
 *     sub_1803168F4 @ 0x1803168F4 (sub_1803168F4.c)
 *     sub_180318C10 @ 0x180318C10 (sub_180318C10.c)
 *     sub_180318C74 @ 0x180318C74 (sub_180318C74.c)
 */

__int64 __fastcall sub_18030ED40(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  int v4; // ebp
  int v5; // eax
  unsigned int v6; // esi

  v3 = 0;
  *(_DWORD *)(a1 + 20) &= ~(unsigned int)sub_18030EF08(a1, a2);
  v4 = *(_DWORD *)(a1 + 20);
  if ( v4 )
  {
    v3 = 2;
    if ( (v4 & 2) == 0 )
      v3 = (v4 & 1) != 0;
    v5 = sub_1803163D0(a1, v3);
  }
  else
  {
    v5 = sub_1803168F4(a1, *(unsigned int *)(a1 + 16));
  }
  v6 = v5;
  if ( v5 >= 0 )
  {
    sub_180318C10(a1, a1 + 56);
    sub_180318C74(a1, v3);
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_DWORD *)(a1 + 20) = v4;
  }
  return v6;
}
