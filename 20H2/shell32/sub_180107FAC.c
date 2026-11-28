/*
 * XREFs of sub_180107FAC @ 0x180107FAC
 * Callers:
 *     sub_180107F70 @ 0x180107F70 (sub_180107F70.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180107FAC(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805A5240;
  *(_QWORD *)(a1 + 16) = off_1805A51F0;
  *(_QWORD *)(a1 + 24) = off_1805A51C8;
  *(_QWORD *)(a1 + 32) = off_1805A51A0;
  *(_QWORD *)(a1 + 112) = off_1805A5170;
  *(_QWORD *)(a1 + 120) = off_1805A5130;
  *(_QWORD *)(a1 + 128) = off_1805A5110;
  CoTaskMemFree(*(LPVOID *)(a1 + 144));
  CoTaskMemFree(*(LPVOID *)(a1 + 152));
  return sub_180108040(a1);
}
