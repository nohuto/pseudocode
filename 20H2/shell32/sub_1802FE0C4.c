/*
 * XREFs of sub_1802FE0C4 @ 0x1802FE0C4
 * Callers:
 *     sub_1802FDAEC @ 0x1802FDAEC (sub_1802FDAEC.c)
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802FE0C4(__int64 a1, int *a2)
{
  int v3; // r8d
  int v4; // eax

  v3 = a2[1];
  v4 = *a2;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805B4628;
  *(_QWORD *)(a1 + 16) = off_1805B51F8;
  *(_DWORD *)(a1 + 24) = 0;
  *(IID *)(a1 + 28) = stru_180602260;
  *(_DWORD *)(a1 + 44) = v4;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = L"shell32.dll";
  *(_DWORD *)(a1 + 64) = v3;
  *(_QWORD *)(a1 + 68) = 0LL;
  *(_DWORD *)(a1 + 76) = 0;
  *(_QWORD *)a1 = off_1805B9DB8;
  *(_QWORD *)(a1 + 16) = off_1805B9DE8;
  *(_DWORD *)(a1 + 80) = a2[2];
  *(_DWORD *)(a1 + 84) = a2[3];
  *(_DWORD *)(a1 + 88) = a2[4];
  sub_180011690((_QWORD *)(a1 + 96), *((_QWORD *)a2 + 3));
  return a1;
}
