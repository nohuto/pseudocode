/*
 * XREFs of sub_1800BD128 @ 0x1800BD128
 * Callers:
 *     sub_18004E8B0 @ 0x18004E8B0 (sub_18004E8B0.c)
 *     sub_1800514B0 @ 0x1800514B0 (sub_1800514B0.c)
 *     sub_180051E80 @ 0x180051E80 (sub_180051E80.c)
 *     sub_18027C7C4 @ 0x18027C7C4 (sub_18027C7C4.c)
 * Callees:
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180278DAC @ 0x180278DAC (sub_180278DAC.c)
 */

__int64 __fastcall sub_1800BD128(__int64 *a1)
{
  int v2; // edi
  __int64 v3; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = sub_1801119B0(56LL, &unk_1806D9678);
  if ( v3 )
  {
    *(_OWORD *)v3 = 0LL;
    *(_OWORD *)(v3 + 16) = 0LL;
    *(_OWORD *)(v3 + 32) = 0LL;
    *(_QWORD *)(v3 + 48) = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v2 = sub_1800A91C4(&pidl.mkid.cb, (__int64 *)(v3 + 8));
    if ( v2 < 0 )
      sub_180278DAC((LPVOID)v3);
    else
      *a1 = v3;
  }
  return (unsigned int)v2;
}
