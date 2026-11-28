/*
 * XREFs of sub_1803C8A60 @ 0x1803C8A60
 * Callers:
 *     sub_1803CAB60 @ 0x1803CAB60 (sub_1803CAB60.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1803CB9BC @ 0x1803CB9BC (sub_1803CB9BC.c)
 */

__int64 __fastcall sub_1803C8A60(_QWORD *a1)
{
  *a1 = &off_1805C15E8;
  a1[1] = off_1805C1500;
  a1[2] = off_1805C1540;
  a1[3] = off_1805C1360;
  a1[4] = off_1805C1408;
  a1[5] = off_1805C1310;
  a1[6] = off_1805C1338;
  a1[7] = off_1805C1290;
  a1[8] = off_1805C12D8;
  a1[9] = off_1805C1250;
  a1[10] = off_1805C1270;
  a1[11] = off_1805C14B8;
  a1[12] = off_1805C14E0;
  a1[13] = off_1805C1470;
  a1[14] = off_1805C1498;
  a1[15] = off_1805C1450;
  sub_1803CB9BC();
  return sub_1800444F8(a1 + 24);
}
