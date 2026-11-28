/*
 * XREFs of sub_1800A6F0C @ 0x1800A6F0C
 * Callers:
 *     sub_180017888 @ 0x180017888 (sub_180017888.c)
 *     sub_18001D744 @ 0x18001D744 (sub_18001D744.c)
 *     sub_18001F980 @ 0x18001F980 (sub_18001F980.c)
 *     sub_18004C860 @ 0x18004C860 (sub_18004C860.c)
 *     sub_1800692C8 @ 0x1800692C8 (sub_1800692C8.c)
 *     sub_18008C614 @ 0x18008C614 (sub_18008C614.c)
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     sub_1800BA288 @ 0x1800BA288 (sub_1800BA288.c)
 *     SHAlloc @ 0x1800C1600 (SHAlloc.c)
 *     sub_1800D05C8 @ 0x1800D05C8 (sub_1800D05C8.c)
 *     sub_1800D3B20 @ 0x1800D3B20 (sub_1800D3B20.c)
 *     sub_1800D67D0 @ 0x1800D67D0 (sub_1800D67D0.c)
 *     sub_1801DE46C @ 0x1801DE46C (sub_1801DE46C.c)
 *     sub_1801DE7D0 @ 0x1801DE7D0 (sub_1801DE7D0.c)
 *     sub_1801F3580 @ 0x1801F3580 (sub_1801F3580.c)
 *     sub_1801F8A98 @ 0x1801F8A98 (sub_1801F8A98.c)
 *     sub_1801F9920 @ 0x1801F9920 (sub_1801F9920.c)
 *     sub_1801FBB70 @ 0x1801FBB70 (sub_1801FBB70.c)
 *     sub_1801FBDCC @ 0x1801FBDCC (sub_1801FBDCC.c)
 *     sub_18020AD20 @ 0x18020AD20 (sub_18020AD20.c)
 *     sub_18020AD8C @ 0x18020AD8C (sub_18020AD8C.c)
 *     sub_1802106C4 @ 0x1802106C4 (sub_1802106C4.c)
 *     sub_180230D60 @ 0x180230D60 (sub_180230D60.c)
 *     sub_180265BC0 @ 0x180265BC0 (sub_180265BC0.c)
 *     sub_18027C674 @ 0x18027C674 (sub_18027C674.c)
 *     sub_1802AA1E4 @ 0x1802AA1E4 (sub_1802AA1E4.c)
 *     sub_1802AE270 @ 0x1802AE270 (sub_1802AE270.c)
 *     sub_1802BC1FC @ 0x1802BC1FC (sub_1802BC1FC.c)
 *     sub_1802BC3F4 @ 0x1802BC3F4 (sub_1802BC3F4.c)
 *     sub_1802BCB30 @ 0x1802BCB30 (sub_1802BCB30.c)
 *     sub_1802BCE40 @ 0x1802BCE40 (sub_1802BCE40.c)
 *     sub_1802F8560 @ 0x1802F8560 (sub_1802F8560.c)
 *     sub_180320110 @ 0x180320110 (sub_180320110.c)
 *     sub_18032152C @ 0x18032152C (sub_18032152C.c)
 *     sub_180321C40 @ 0x180321C40 (sub_180321C40.c)
 *     sub_1803221D8 @ 0x1803221D8 (sub_1803221D8.c)
 *     sub_180324054 @ 0x180324054 (sub_180324054.c)
 *     sub_1803E83B4 @ 0x1803E83B4 (sub_1803E83B4.c)
 *     sub_1803E9AB0 @ 0x1803E9AB0 (sub_1803E9AB0.c)
 *     sub_1803F2084 @ 0x1803F2084 (sub_1803F2084.c)
 *     sub_1803F8760 @ 0x1803F8760 (sub_1803F8760.c)
 *     sub_1803FB150 @ 0x1803FB150 (sub_1803FB150.c)
 *     sub_1803FCA90 @ 0x1803FCA90 (sub_1803FCA90.c)
 *     sub_180429DC0 @ 0x180429DC0 (sub_180429DC0.c)
 *     sub_180434AF8 @ 0x180434AF8 (sub_180434AF8.c)
 *     sub_1804351F4 @ 0x1804351F4 (sub_1804351F4.c)
 *     sub_180435C70 @ 0x180435C70 (sub_180435C70.c)
 *     sub_180443C74 @ 0x180443C74 (sub_180443C74.c)
 *     sub_1804F1B40 @ 0x1804F1B40 (sub_1804F1B40.c)
 *     sub_1804F6444 @ 0x1804F6444 (sub_1804F6444.c)
 *     sub_1805060B0 @ 0x1805060B0 (sub_1805060B0.c)
 *     sub_1805061B4 @ 0x1805061B4 (sub_1805061B4.c)
 *     sub_180506EE8 @ 0x180506EE8 (sub_180506EE8.c)
 *     sub_180514BB8 @ 0x180514BB8 (sub_180514BB8.c)
 *     sub_1805161C4 @ 0x1805161C4 (sub_1805161C4.c)
 *     sub_180521058 @ 0x180521058 (sub_180521058.c)
 *     sub_1805564D0 @ 0x1805564D0 (sub_1805564D0.c)
 *     sub_1805566F4 @ 0x1805566F4 (sub_1805566F4.c)
 *     sub_180556818 @ 0x180556818 (sub_180556818.c)
 *     sub_1805594F4 @ 0x1805594F4 (sub_1805594F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A6F0C(__int64 a1, char a2, SIZE_T a3, void **a4)
{
  LPVOID v6; // rax
  size_t v7; // rbx
  LPVOID v8; // rsi
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-28h] BYREF

  v6 = CoTaskMemAlloc(a3);
  v7 = 0LL;
  *a4 = v6;
  v8 = v6;
  if ( !v6 )
    return 2147942414LL;
  if ( (a2 & 1) != 0 )
  {
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(LPMALLOC, LPVOID))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v8);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    }
    memset(*a4, 0, v7);
  }
  return 0LL;
}
