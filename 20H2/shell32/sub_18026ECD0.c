/*
 * XREFs of sub_18026ECD0 @ 0x18026ECD0
 * Callers:
 *     sub_18026E940 @ 0x18026E940 (sub_18026E940.c)
 * Callees:
 *     sub_18026EB44 @ 0x18026EB44 (sub_18026EB44.c)
 */

__int64 __fastcall sub_18026ECD0(__int64 a1)
{
  sub_18026EB44(a1);
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)a1 = &off_1805B5430;
  *(_QWORD *)(a1 + 8) = off_1805B5340;
  return a1;
}
