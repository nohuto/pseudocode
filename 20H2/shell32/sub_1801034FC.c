/*
 * XREFs of sub_1801034FC @ 0x1801034FC
 * Callers:
 *     sub_1800C5630 @ 0x1800C5630 (sub_1800C5630.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800C5630 @ 0x1800C5630 (sub_1800C5630.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1801034FC(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  volatile signed __int32 *v6; // rcx

  *(_QWORD *)a1 = off_1805A39C0;
  *(_QWORD *)(a1 + 8) = off_1805A3990;
  *(_QWORD *)(a1 + 16) = off_1805A3968;
  *(_QWORD *)(a1 + 24) = off_1805A3940;
  CoTaskMemFree(*(LPVOID *)(a1 + 56));
  v2 = *(void **)(a1 + 40);
  if ( v2 )
  {
    sub_180111ECC(v2);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v3 = *(void **)(a1 + 64);
  if ( v3 )
  {
    GlobalFree(v3);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  v4 = *(void **)(a1 + 80);
  if ( v4 )
  {
    LocalFree(v4);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  v5 = *(void **)(a1 + 88);
  if ( v5 )
  {
    LocalFree(v5);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  v6 = *(volatile signed __int32 **)(a1 + 128);
  if ( v6 )
    sub_1800C5630(v6);
  sub_180071A98((__int64 *)(a1 + 112));
  sub_1800DE7B0((__int64 *)(a1 + 96));
  return sub_1800DE7B0((__int64 *)(a1 + 104));
}
