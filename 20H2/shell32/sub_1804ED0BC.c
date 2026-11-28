/*
 * XREFs of sub_1804ED0BC @ 0x1804ED0BC
 * Callers:
 *     sub_1804ED230 @ 0x1804ED230 (sub_1804ED230.c)
 * Callees:
 *     sub_1804EDB5C @ 0x1804EDB5C (sub_1804EDB5C.c)
 */

int __fastcall sub_1804ED0BC(_QWORD *a1)
{
  __int64 v2; // rcx

  *a1 = off_1805CE0C8;
  a1[1] = off_1805B5F68;
  a1[2] = off_1805B5EA0;
  a1[3] = off_1805B5EC0;
  a1[4] = off_1805B5E80;
  v2 = a1[9];
  if ( v2 )
    sub_1804EDB5C(v2);
  return sub_18003FE70((__int64)a1);
}
