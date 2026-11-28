/*
 * XREFs of sub_1800AE818 @ 0x1800AE818
 * Callers:
 *     sub_1800AE7B0 @ 0x1800AE7B0 (sub_1800AE7B0.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800AEC7C @ 0x1800AEC7C (sub_1800AEC7C.c)
 *     sub_1800AECE4 @ 0x1800AECE4 (sub_1800AECE4.c)
 *     sub_1803CFA60 @ 0x1803CFA60 (sub_1803CFA60.c)
 */

__int64 __fastcall sub_1800AE818(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // esi
  int v7; // eax
  int v8; // ebx
  HWND v9; // rcx
  __int64 v10; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v6 = -2147024809;
  v7 = sub_1800AECE4(a1, a2, a3);
  v8 = v7;
  if ( v7 != -1 )
  {
    if ( *(_DWORD *)(sub_1800A0920(*(_QWORD *)(a1 + 120), v7) + 28) == 1 )
    {
      --*(_DWORD *)(a1 + 84);
      sub_1800AEC7C(a1);
    }
    sub_1800AA5A0(*(int **)(a1 + 120), v8);
    v9 = *(HWND *)(a1 + 72);
    v6 = 0;
    if ( v9 )
      PostMessageW(v9, 0x8000u, 0LL, 0LL);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1803CFA60(v10, &unk_180622D40, a2);
  return v6;
}
