/*
 * XREFs of sub_1805244EC @ 0x1805244EC
 * Callers:
 *     sub_1800AA680 @ 0x1800AA680 (sub_1800AA680.c)
 *     sub_180524260 @ 0x180524260 (sub_180524260.c)
 * Callees:
 *     sub_1805241BC @ 0x1805241BC (sub_1805241BC.c)
 *     sub_180524598 @ 0x180524598 (sub_180524598.c)
 */

void __fastcall sub_1805244EC(__int64 a1)
{
  unsigned int v1; // esi
  unsigned int v3; // ebp
  unsigned int v4; // ebx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 256) )
  {
    v3 = *(_DWORD *)(a1 + 260);
    v4 = v3;
    do
    {
      if ( *(_QWORD *)(a1 + 8LL * v4) )
        v1 += sub_1805241BC(a1, v4);
      v4 = ((_BYTE)v4 + 1) & 0x1F;
    }
    while ( v4 != v3 && v1 < 0x10 );
    *(_DWORD *)(a1 + 260) = v4;
    sub_180524598(a1);
  }
}
