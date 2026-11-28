/*
 * XREFs of sub_18054B140 @ 0x18054B140
 * Callers:
 *     sub_18054B26C @ 0x18054B26C (sub_18054B26C.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180546F18 @ 0x180546F18 (sub_180546F18.c)
 */

__int64 __fastcall sub_18054B140(_QWORD *a1)
{
  __int64 v2; // rdi
  HKEY v3; // rcx

  *a1 = &off_1805D1370;
  a1[1] = off_1805D1350;
  a1[2] = off_1805D1560;
  a1[3] = off_1805D1538;
  a1[20] = off_1805D12E0;
  a1[21] = off_1805D12B0;
  a1[22] = off_1805D1330;
  a1[23] = &off_1805D1310;
  v2 = (__int64)(a1 + 47);
  a1[47] = off_1805D15E8;
  a1[48] = off_1805D15C0;
  a1[45] = 0LL;
  sub_1800444F8(a1 + 65);
  v3 = (HKEY)a1[63];
  if ( v3 )
  {
    RegCloseKey(v3);
    a1[63] = 0LL;
  }
  sub_180546F18(v2);
  return sub_18053D400((__int64)a1);
}
