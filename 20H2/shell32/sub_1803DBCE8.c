/*
 * XREFs of sub_1803DBCE8 @ 0x1803DBCE8
 * Callers:
 *     sub_1803DF51C @ 0x1803DF51C (sub_1803DF51C.c)
 *     sub_1803E25DC @ 0x1803E25DC (sub_1803E25DC.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 */

__int64 __fastcall sub_1803DBCE8(__int64 a1, __int64 a2)
{
  __int64 *v4; // rcx

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
  v4 = (__int64 *)(a1 + 16);
  *v4 = *(_QWORD *)(a2 + 16);
  sub_180021C14(v4);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  sub_180021C14((__int64 *)(a1 + 24));
  return a1;
}
