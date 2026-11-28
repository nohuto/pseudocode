/*
 * XREFs of sub_18001C2E4 @ 0x18001C2E4
 * Callers:
 *     sub_18000BC80 @ 0x18000BC80 (sub_18000BC80.c)
 *     sub_18001C21C @ 0x18001C21C (sub_18001C21C.c)
 *     sub_180091594 @ 0x180091594 (sub_180091594.c)
 *     sub_1800C5E80 @ 0x1800C5E80 (sub_1800C5E80.c)
 *     sub_180284730 @ 0x180284730 (sub_180284730.c)
 * Callees:
 *     sub_18001C394 @ 0x18001C394 (sub_18001C394.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 */

__int64 __fastcall sub_18001C2E4(_DWORD *a1, unsigned __int8 a2, char a3)
{
  int v4; // ebx
  __int64 v5; // r8
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v4 = (int)a1;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)sub_18001C394(a1, &v8);
    v8 = v5;
  }
  v9 = 0;
  v10 = 3;
  return sub_18011D9F8(
           v4 + 8,
           21167812,
           ((unsigned int)v5 >> 8) & 1,
           ((unsigned int)v5 >> 9) & 1,
           (__int64)&v9,
           v6,
           a3,
           1LL);
}
