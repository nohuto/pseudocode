/*
 * XREFs of sub_180309C00 @ 0x180309C00
 * Callers:
 *     sub_180302044 @ 0x180302044 (sub_180302044.c)
 *     sub_1803021F4 @ 0x1803021F4 (sub_1803021F4.c)
 *     sub_180305BB0 @ 0x180305BB0 (sub_180305BB0.c)
 *     sub_18030A9D0 @ 0x18030A9D0 (sub_18030A9D0.c)
 *     sub_18030B27C @ 0x18030B27C (sub_18030B27C.c)
 *     sub_18030B400 @ 0x18030B400 (sub_18030B400.c)
 *     sub_18030C1E8 @ 0x18030C1E8 (sub_18030C1E8.c)
 *     sub_18030E410 @ 0x18030E410 (sub_18030E410.c)
 *     sub_18030E84C @ 0x18030E84C (sub_18030E84C.c)
 *     sub_180311B48 @ 0x180311B48 (sub_180311B48.c)
 *     sub_180312374 @ 0x180312374 (sub_180312374.c)
 *     sub_18031245C @ 0x18031245C (sub_18031245C.c)
 *     sub_180313120 @ 0x180313120 (sub_180313120.c)
 *     sub_180318DB8 @ 0x180318DB8 (sub_180318DB8.c)
 *     sub_1805025F8 @ 0x1805025F8 (sub_1805025F8.c)
 *     sub_180503274 @ 0x180503274 (sub_180503274.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 */

void __fastcall sub_180309C00(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      do
        sub_1800E2310((__int64 *)(*(_QWORD *)a1 + 8 * v3++));
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
