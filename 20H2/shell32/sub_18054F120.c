/*
 * XREFs of sub_18054F120 @ 0x18054F120
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053A738 @ 0x18053A738 (sub_18053A738.c)
 *     sub_1805403BC @ 0x1805403BC (sub_1805403BC.c)
 *     sub_180541620 @ 0x180541620 (sub_180541620.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 *     sub_18054B8F0 @ 0x18054B8F0 (sub_18054B8F0.c)
 *     sub_18054C4E0 @ 0x18054C4E0 (sub_18054C4E0.c)
 *     sub_18054D418 @ 0x18054D418 (sub_18054D418.c)
 *     sub_18054D4D0 @ 0x18054D4D0 (sub_18054D4D0.c)
 *     sub_18054D760 @ 0x18054D760 (sub_18054D760.c)
 *     sub_18054FD34 @ 0x18054FD34 (sub_18054FD34.c)
 *     sub_18054FE40 @ 0x18054FE40 (sub_18054FE40.c)
 *     sub_180550070 @ 0x180550070 (sub_180550070.c)
 *     sub_180550A10 @ 0x180550A10 (sub_180550A10.c)
 */

void __fastcall sub_18054F120(__int64 a1, __int64 a2, char a3)
{
  unsigned int v6; // eax
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+60h] [rbp+18h] BYREF

  sub_18054FE40(a1);
  sub_18054FD34(a1);
  if ( (int)sub_1805403BC(a1, a2, 0LL, &v9, &v8) >= 0 )
  {
    v6 = sub_180546FD0(*(HWND *)(a1 + 392), v9);
    if ( (sub_180550A10(a1 + 376, v6) & 0x400) == 0 && (*(_DWORD *)(a1 + 440))-- == 1 )
    {
      sub_18054C4E0(*(IUnknown **)(*(_QWORD *)(a1 + 416) + 8LL), *(ITEMIDLIST **)(a1 + 208), 0x50u);
      sub_18054B8F0(a1 + 376, 1);
    }
  }
  sub_180541620(a1, a2);
  if ( (a3 & 1) == 0 && !**(_DWORD **)(a1 + 280) && *(_QWORD *)(a1 + 216) && (*(_BYTE *)(a1 + 496) & 2) != 0 )
  {
    sub_18054D760(a1, 0LL, 0, 0);
    sub_180550070(a1, 1LL);
  }
  if ( (*(_BYTE *)(a1 + 424) & 0x40) != 0 && !(unsigned int)sub_18054D418(*(HWND *)(a1 + 392)) )
    sub_18053A738(*(IUnknown **)(*(_QWORD *)(a1 + 416) + 8LL), 1u);
  sub_18054D4D0(a1);
  sub_18054D5D4(a1);
}
