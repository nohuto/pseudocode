/*
 * XREFs of sub_18055BD4C @ 0x18055BD4C
 * Callers:
 *     sub_18055C040 @ 0x18055C040 (sub_18055C040.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18030262C @ 0x18030262C (sub_18030262C.c)
 */

__int64 __fastcall sub_18055BD4C(_QWORD *a1)
{
  _QWORD *v2; // rdi
  HSTRING v3; // rcx
  HSTRING v4; // rcx

  *a1 = &off_1805D1DB8;
  v2 = a1 + 32;
  a1[1] = off_1805D23A8;
  a1[2] = off_1805D1F38;
  a1[3] = off_1805D1E10;
  a1[4] = off_1805D1EF0;
  a1[16] = off_1805D1F78;
  a1[17] = off_1805D1E70;
  a1[18] = off_1805D1FB0;
  a1[24] = off_1805D2300;
  a1[26] = off_1805D2090;
  a1[27] = off_1805D2450;
  a1[28] = off_1805D2588;
  a1[29] = off_1805D2500;
  a1[32] = &off_1805D2268;
  sub_18001D3AC(a1 + 36);
  v3 = (HSTRING)a1[35];
  if ( v3 )
    WindowsDeleteString(v3);
  v4 = (HSTRING)a1[34];
  if ( v4 )
    WindowsDeleteString(v4);
  sub_18030262C(v2);
  return sub_18055BB8C((__int64)a1);
}
