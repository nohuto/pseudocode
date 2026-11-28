/*
 * XREFs of sub_18053D400 @ 0x18053D400
 * Callers:
 *     sub_180531258 @ 0x180531258 (sub_180531258.c)
 *     sub_18053D594 @ 0x18053D594 (sub_18053D594.c)
 *     sub_18054B083 @ 0x18054B083 (sub_18054B083.c)
 *     sub_18054B140 @ 0x18054B140 (sub_18054B140.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180438B3C @ 0x180438B3C (sub_180438B3C.c)
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 */

__int64 __fastcall sub_18053D400(__int64 a1)
{
  volatile signed __int32 *v2; // rcx
  HWND v3; // rcx
  __int64 v4; // rcx
  HWND v5; // rcx
  LPVOID *v6; // rcx

  *(_QWORD *)a1 = off_1805D0DD0;
  *(_QWORD *)(a1 + 8) = off_1805D0DB0;
  *(_QWORD *)(a1 + 16) = off_1805D0CF0;
  *(_QWORD *)(a1 + 24) = off_1805D0CC8;
  *(_QWORD *)(a1 + 160) = off_1805D0D80;
  *(_QWORD *)(a1 + 168) = off_1805D0D50;
  *(_QWORD *)(a1 + 176) = off_1805D0FB0;
  *(_QWORD *)(a1 + 184) = &off_1805D0F90;
  sub_1800DE7B0((__int64 *)(a1 + 304));
  sub_1800444F8((__int64 *)(a1 + 320));
  sub_1800444F8((__int64 *)(a1 + 224));
  v2 = *(volatile signed __int32 **)(a1 + 328);
  *(_QWORD *)(a1 + 328) = 0LL;
  if ( v2 )
    sub_180438B3C(v2);
  v3 = *(HWND *)(a1 + 240);
  if ( v3 )
  {
    DestroyWindow(v3);
    *(_QWORD *)(a1 + 240) = 0LL;
  }
  v4 = *(_QWORD *)(a1 + 216);
  if ( v4 )
  {
    IUnknown_SetOwner(v4, 0LL);
    sub_1800444F8((__int64 *)(a1 + 216));
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 208));
  sub_18053273C((void **)(a1 + 280));
  v5 = *(HWND *)(a1 + 360);
  if ( v5 )
    DestroyWindow(v5);
  sub_18053273C((void **)(a1 + 272));
  *(_QWORD *)(a1 + 184) = &off_18059B058;
  v6 = *(LPVOID **)(a1 + 192);
  if ( v6 )
  {
    sub_180069B90(v6);
    *(_QWORD *)(a1 + 192) = 0LL;
  }
  return sub_180566128(a1 + 16);
}
