/*
 * XREFs of sub_1805098CC @ 0x1805098CC
 * Callers:
 *     sub_180506900 @ 0x180506900 (sub_180506900.c)
 *     sub_180506940 @ 0x180506940 (sub_180506940.c)
 *     sub_1805079B0 @ 0x1805079B0 (sub_1805079B0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18008C5E8 @ 0x18008C5E8 (sub_18008C5E8.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_1805098CC(__int64 a1)
{
  unsigned __int64 i; // rdi

  *(_QWORD *)a1 = off_1805CEDE0;
  *(_QWORD *)(a1 + 8) = off_1805B5F68;
  *(_QWORD *)(a1 + 16) = off_1805B5EA0;
  *(_QWORD *)(a1 + 24) = off_1805B5EC0;
  *(_QWORD *)(a1 + 32) = off_1805B5E80;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 88); ++i )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 80) + 8 * i));
  CoTaskMemFree(*(LPVOID *)(a1 + 120));
  CoTaskMemFree(*(LPVOID *)(a1 + 112));
  sub_18008C5E8(a1 + 80);
  sub_18001DEC0((__int64 *)(a1 + 72));
  return sub_18003FE70(a1);
}
