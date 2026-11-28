/*
 * XREFs of sub_1803CF818 @ 0x1803CF818
 * Callers:
 *     sub_1803CF8E0 @ 0x1803CF8E0 (sub_1803CF8E0.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AECE4 @ 0x1800AECE4 (sub_1800AECE4.c)
 */

__int64 __fastcall sub_1803CF818(__int64 a1, _QWORD *a2, int a3, int a4, int a5)
{
  unsigned int v9; // esi
  int v10; // eax
  __int64 v11; // rax
  HWND v12; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v9 = -2147024809;
  v10 = sub_1800AECE4(a1, a2, a3);
  if ( v10 != -1 )
  {
    v11 = sub_1800A0920(*(_QWORD *)(a1 + 120), v10);
    v9 = 0;
    *(_DWORD *)(v11 + 20) = a4;
    *(_DWORD *)(v11 + 24) = a5;
    v12 = *(HWND *)(a1 + 72);
    if ( v12 )
      PostMessageW(v12, 0x8000u, 0LL, 0LL);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return v9;
}
