/*
 * XREFs of sub_1800B04EC @ 0x1800B04EC
 * Callers:
 *     sub_1800B06B0 @ 0x1800B06B0 (sub_1800B06B0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800B01D8 @ 0x1800B01D8 (sub_1800B01D8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B04EC(__int64 a1, __int64 a2)
{
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)a1 = &off_18059AA98;
  *(_QWORD *)(a1 + 8) = off_18059A9F8;
  *(_QWORD *)(a1 + 16) = off_18059A9D0;
  *(_QWORD *)(a1 + 24) = off_18059A9A8;
  *(_QWORD *)(a1 + 32) = off_18059A988;
  *(_QWORD *)(a1 + 40) = off_18059A968;
  *(_QWORD *)(a1 + 48) = off_18059A948;
  *(_QWORD *)(a1 + 56) = off_18059A928;
  *(_QWORD *)(a1 + 64) = off_18059A908;
  *(_QWORD *)(a1 + 72) = off_18059A8F0;
  v4[0] = sub_180323EF0;
  v4[1] = 0LL;
  sub_1800B01D8(a1 + 104, a2, (void (__fastcall *)(char *, _QWORD, __int64))sub_180243B40, (__int64)v4);
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  return sub_1800444F8((__int64 *)(a1 + 144));
}
