/*
 * XREFs of sub_18001594C @ 0x18001594C
 * Callers:
 *     sub_180015910 @ 0x180015910 (sub_180015910.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18001594C(__int64 a1)
{
  *(_QWORD *)a1 = off_180595A28;
  *(_QWORD *)(a1 + 16) = off_1805959D8;
  *(_QWORD *)(a1 + 24) = off_1805959B8;
  *(_QWORD *)(a1 + 32) = off_180595998;
  *(_QWORD *)(a1 + 40) = off_180595970;
  *(_QWORD *)(a1 + 48) = off_180595948;
  *(_QWORD *)(a1 + 56) = off_180595920;
  *(_QWORD *)(a1 + 64) = off_1805958F0;
  CoTaskMemFree(*(LPVOID *)(a1 + 176));
  CoTaskMemFree(*(LPVOID *)(a1 + 184));
  CoTaskMemFree(*(LPVOID *)(a1 + 192));
  CoTaskMemFree(*(LPVOID *)(a1 + 200));
  sub_1800B14A0(a1 + 216);
  sub_1800B14A0(a1 + 144);
  sub_1800B14A0(a1 + 120);
  sub_1800B14A0(a1 + 96);
  sub_18001DEC0(a1 + 80);
  *(_QWORD *)a1 = &off_1805908E0;
  return sub_180071A98(a1 + 8);
}
