/*
 * XREFs of sub_180110894 @ 0x180110894
 * Callers:
 *     SHChangeNotifyRegister @ 0x180049C30 (SHChangeNotifyRegister.c)
 *     sub_18004C860 @ 0x18004C860 (sub_18004C860.c)
 *     sub_1800A1DA0 @ 0x1800A1DA0 (sub_1800A1DA0.c)
 *     sub_1800B5EBC @ 0x1800B5EBC (sub_1800B5EBC.c)
 *     sub_180200E04 @ 0x180200E04 (sub_180200E04.c)
 *     sub_180305970 @ 0x180305970 (sub_180305970.c)
 *     sub_180305A50 @ 0x180305A50 (sub_180305A50.c)
 *     sub_180306110 @ 0x180306110 (sub_180306110.c)
 *     sub_180306C80 @ 0x180306C80 (sub_180306C80.c)
 *     sub_180306DD0 @ 0x180306DD0 (sub_180306DD0.c)
 *     sub_180306E00 @ 0x180306E00 (sub_180306E00.c)
 *     sub_1803071D0 @ 0x1803071D0 (sub_1803071D0.c)
 *     sub_180307980 @ 0x180307980 (sub_180307980.c)
 *     sub_180307B60 @ 0x180307B60 (sub_180307B60.c)
 *     sub_180307F40 @ 0x180307F40 (sub_180307F40.c)
 *     sub_18030C698 @ 0x18030C698 (sub_18030C698.c)
 *     sub_18030EAF4 @ 0x18030EAF4 (sub_18030EAF4.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180110894(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, int a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+48h] [rbp-30h]
  int v7; // [rsp+4Ch] [rbp-2Ch]
  int *v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]
  int v11; // [rsp+90h] [rbp+18h] BYREF
  int v12; // [rsp+98h] [rbp+20h] BYREF

  v12 = a4;
  v11 = a3;
  v5[2] = &v11;
  v7 = 0;
  v6 = 4;
  v8 = &v12;
  v10 = 0;
  v9 = 4;
  return sub_1800C9170(4LL, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
}
