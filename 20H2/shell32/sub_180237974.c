/*
 * XREFs of sub_180237974 @ 0x180237974
 * Callers:
 *     sub_180239FA0 @ 0x180239FA0 (sub_180239FA0.c)
 * Callees:
 *     sub_18006CFC0 @ 0x18006CFC0 (sub_18006CFC0.c)
 *     sub_1800969AC @ 0x1800969AC (sub_1800969AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18021D7B0 @ 0x18021D7B0 (sub_18021D7B0.c)
 *     sub_18021D8F8 @ 0x18021D8F8 (sub_18021D8F8.c)
 *     sub_18021E2E0 @ 0x18021E2E0 (sub_18021E2E0.c)
 *     sub_1802368CC @ 0x1802368CC (sub_1802368CC.c)
 *     sub_180236A30 @ 0x180236A30 (sub_180236A30.c)
 *     sub_180237484 @ 0x180237484 (sub_180237484.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180237974(int *a1)
{
  __int64 result; // rax
  _QWORD v3[40]; // [rsp+20h] [rbp-158h] BYREF

  do
  {
    if ( a1[9] )
    {
      sub_18021D7B0((__int64)v3, (__int64)"LowDisk");
      v3[0] = off_1805B3960;
      sub_1802368CC((__int64)v3);
      sub_180237484((__int64)a1);
      sub_180236A30((__int64)v3, a1[11], a1[10], a1[8]);
      v3[0] = off_1805B3960;
      sub_18021E2E0(v3);
      sub_18021D8F8((__int64)v3);
    }
    else
    {
      sub_1800969AC((__int64)a1, 0LL, 0x3A98u);
    }
    result = sub_18006CFC0((__int64)a1, 1);
  }
  while ( (_DWORD)result != 10 );
  return result;
}
