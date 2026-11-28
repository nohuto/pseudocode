/*
 * XREFs of sub_1800D68E0 @ 0x1800D68E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007A3A4 @ 0x18007A3A4 (sub_18007A3A4.c)
 *     sub_1800D694C @ 0x1800D694C (sub_1800D694C.c)
 *     sub_1800D69E8 @ 0x1800D69E8 (sub_1800D69E8.c)
 *     sub_1800D6A94 @ 0x1800D6A94 (sub_1800D6A94.c)
 *     sub_1800D6B30 @ 0x1800D6B30 (sub_1800D6B30.c)
 *     sub_1800D6BD8 @ 0x1800D6BD8 (sub_1800D6BD8.c)
 *     sub_1800D6C88 @ 0x1800D6C88 (sub_1800D6C88.c)
 *     sub_1800D6D28 @ 0x1800D6D28 (sub_1800D6D28.c)
 *     sub_1801C8FF0 @ 0x1801C8FF0 (sub_1801C8FF0.c)
 */

__int64 __fastcall sub_1800D68E0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v5; // ebx

  sub_1800D6D28();
  sub_1800D6C88();
  v5 = sub_1800D6BD8();
  if ( v5 )
  {
    sub_1800D6B30(0LL);
    sub_1801C8FF0(0LL);
  }
  else
  {
    sub_1800D6B30(1LL);
    sub_1800D6A94();
  }
  sub_1800D69E8(0LL, v5);
  sub_1800D694C();
  sub_18007A3A4((__int128 *)&stru_180601BF0, 2);
  *a4 = 0;
  return 0LL;
}
