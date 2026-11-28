/*
 * XREFs of sub_1804673A0 @ 0x1804673A0
 * Callers:
 *     sub_180467B90 @ 0x180467B90 (sub_180467B90.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_180467224 @ 0x180467224 (sub_180467224.c)
 *     sub_18050E48C @ 0x18050E48C (sub_18050E48C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804673A0(__int64 a1)
{
  `eh vector destructor iterator'((char *)(a1 + 576), 56LL, 2LL, (void (*)(void *))sub_180467350);
  `eh vector destructor iterator'((char *)(a1 + 528), 24LL, 2LL, (void (*)(void *))sub_180467370);
  sub_1800C5FE4((DirectUI::Value **)(a1 + 512));
  CoTaskMemFree(*(LPVOID *)(a1 + 496));
  CoTaskMemFree(*(LPVOID *)(a1 + 488));
  CoTaskMemFree(*(LPVOID *)(a1 + 472));
  sub_1800E2310((__int64 *)(a1 + 464));
  sub_1800E2310((__int64 *)(a1 + 456));
  sub_180005630((__int64 *)(a1 + 448));
  sub_180005630((__int64 *)(a1 + 440));
  sub_180467224((DirectUI::HWNDElement *)a1);
  if ( *(int *)(a1 + 272) >= 0 )
  {
    sub_18050E48C(&stru_1806D4690);
    *(_DWORD *)(a1 + 272) = -2147024875;
  }
}
