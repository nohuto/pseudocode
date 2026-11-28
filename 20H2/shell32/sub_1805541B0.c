/*
 * XREFs of sub_1805541B0 @ 0x1805541B0
 * Callers:
 *     sub_180554220 @ 0x180554220 (sub_180554220.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1805541B0(__int64 a1)
{
  *(_QWORD *)a1 = off_1805D19E8;
  *(_QWORD *)(a1 + 8) = off_1805B5F68;
  *(_QWORD *)(a1 + 16) = off_1805B5EA0;
  *(_QWORD *)(a1 + 24) = off_1805B5EC0;
  *(_QWORD *)(a1 + 32) = off_1805B5E80;
  CoTaskMemFree(*(LPVOID *)(a1 + 72));
  return sub_18003FE70(a1);
}
