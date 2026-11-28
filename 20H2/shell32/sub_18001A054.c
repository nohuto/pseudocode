/*
 * XREFs of sub_18001A054 @ 0x18001A054
 * Callers:
 *     sub_180019E30 @ 0x180019E30 (sub_180019E30.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18001A054(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rax

  v2 = (_QWORD *)sub_180040F50(0x5B0uLL);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x5B0uLL);
    v3[3] = 0LL;
    v3[4] = 0LL;
    v3[161] = 0LL;
    v3[173] = 0LL;
    *((_DWORD *)v3 + 340) = 1;
    v3[175] = 0LL;
    v3[179] = 0LL;
    *v3 = &off_180596320;
  }
  else
  {
    v3 = 0LL;
  }
  *(_QWORD *)(a1 + 80) = v3;
  if ( !v3 )
    return 2147942414LL;
  v4 = sub_180040F50(0x2A0uLL);
  if ( v4 )
  {
    *(_QWORD *)(v4 + 40) = 0LL;
    *(_DWORD *)(v4 + 648) = 1;
  }
  v3[161] = v4;
  return v4 != 0 ? 0 : 0x8007000E;
}
