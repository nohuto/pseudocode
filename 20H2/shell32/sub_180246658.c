/*
 * XREFs of sub_180246658 @ 0x180246658
 * Callers:
 *     sub_1802466DC @ 0x1802466DC (sub_1802466DC.c)
 *     sub_180246718 @ 0x180246718 (sub_180246718.c)
 *     sub_180246754 @ 0x180246754 (sub_180246754.c)
 *     sub_180246790 @ 0x180246790 (sub_180246790.c)
 *     sub_1802467F8 @ 0x1802467F8 (sub_1802467F8.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180246658(__int64 a1)
{
  *(_QWORD *)a1 = off_1805B42F0;
  *(_QWORD *)(a1 + 8) = off_1805B42C0;
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  CoTaskMemFree(*(LPVOID *)(a1 + 56));
  CoTaskMemFree(*(LPVOID *)(a1 + 64));
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
  *(_QWORD *)(a1 + 8) = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 16));
}
