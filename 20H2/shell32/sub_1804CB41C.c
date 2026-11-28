/*
 * XREFs of sub_1804CB41C @ 0x1804CB41C
 * Callers:
 *     sub_1804CBBA0 @ 0x1804CBBA0 (sub_1804CBBA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804CB41C(__int64 a1)
{
  HRESULT v2; // eax

  *(_QWORD *)a1 = &off_1805AB8A0;
  *(_QWORD *)a1 = off_1805CD470;
  *(_QWORD *)(a1 + 24) = off_1805CD498;
  *(_QWORD *)(a1 + 32) = off_1805CD4C0;
  *(_QWORD *)(a1 + 40) = off_1805CD4E0;
  *(_QWORD *)(a1 + 48) = off_1805CD518;
  *(_OWORD *)(a1 + 8) = xmmword_1806010A0;
  *(_DWORD *)(a1 + 56) = 1;
  v2 = OleInitialize(0LL);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = v2;
  return a1;
}
