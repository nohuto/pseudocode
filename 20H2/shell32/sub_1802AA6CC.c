/*
 * XREFs of sub_1802AA6CC @ 0x1802AA6CC
 * Callers:
 *     sub_1802AA7A0 @ 0x1802AA7A0 (sub_1802AA7A0.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

int __fastcall sub_1802AA6CC(__int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = off_1805B73F8;
  *(_QWORD *)(a1 + 8) = off_1805B5F68;
  *(_QWORD *)(a1 + 16) = off_1805B5EA0;
  *(_QWORD *)(a1 + 24) = off_1805B5EC0;
  *(_QWORD *)(a1 + 32) = off_1805B5E80;
  sub_1800687A0(*(LPVOID *)(a1 + 80));
  sub_1800687A0(*(LPVOID *)(a1 + 88));
  v2 = *(void **)(a1 + 104);
  if ( v2 )
    CloseHandle(v2);
  return sub_18003FE70(a1);
}
