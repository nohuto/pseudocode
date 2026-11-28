/*
 * XREFs of sub_180568410 @ 0x180568410
 * Callers:
 *     sub_180567680 @ 0x180567680 (sub_180567680.c)
 *     sub_180567C04 @ 0x180567C04 (sub_180567C04.c)
 * Callees:
 *     sub_1805688C0 @ 0x1805688C0 (sub_1805688C0.c)
 *     sub_18056ACC4 @ 0x18056ACC4 (sub_18056ACC4.c)
 */

__int64 __fastcall sub_180568410(__int64 a1, unsigned int a2)
{
  __int64 v4; // r8
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF
  _FILETIME v8; // [rsp+50h] [rbp+18h]
  unsigned __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  if ( (*(_BYTE *)(a1 + 48) & 4) == 0 && (int)sub_1805688C0(&v9) >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v8 = SystemTimeAsFileTime;
    if ( (int)sub_18056ACC4(a1 + 16, &v7, v4) >= 0 && *(_QWORD *)&v8 > v9 )
    {
      a2 -= (*(_QWORD *)&v8 - v9) / 0x2710 % v7;
      if ( a2 < 0xFA0 )
        a2 += v7;
    }
  }
  if ( !a2 )
    return 10;
  return a2;
}
