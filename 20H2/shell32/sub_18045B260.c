/*
 * XREFs of sub_18045B260 @ 0x18045B260
 * Callers:
 *     sub_18045B0E8 @ 0x18045B0E8 (sub_18045B0E8.c)
 *     sub_18045B1B8 @ 0x18045B1B8 (sub_18045B1B8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18045B260(__int64 a1)
{
  *(_QWORD *)(a1 + 40) = 1LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)a1 = off_1805C89C0;
  *(_QWORD *)(a1 + 8) = off_1805B5F68;
  *(_QWORD *)(a1 + 16) = off_1805B5EA0;
  *(_QWORD *)(a1 + 24) = off_1805B5EC0;
  *(_QWORD *)(a1 + 32) = off_1805B5E80;
  *(_DWORD *)(a1 + 48) = 2;
  *(_QWORD *)(a1 + 72) = GetKeyboardLayout(0);
  return a1;
}
