/*
 * XREFs of sub_1800AEB7C @ 0x1800AEB7C
 * Callers:
 *     sub_1800AEB10 @ 0x1800AEB10 (sub_1800AEB10.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AEC7C @ 0x1800AEC7C (sub_1800AEC7C.c)
 *     sub_1800AECE4 @ 0x1800AECE4 (sub_1800AECE4.c)
 */

__int64 __fastcall sub_1800AEB7C(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v8; // r14d
  int v9; // eax
  _DWORD *v10; // rax
  _DWORD *v11; // rbx
  int v12; // ecx
  HWND v13; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v8 = -2147024809;
  v9 = sub_1800AECE4(a1, a2, a3);
  if ( v9 == -1 )
    goto LABEL_7;
  v10 = (_DWORD *)sub_1800A0920(*(_QWORD *)(a1 + 120), v9);
  v11 = v10;
  v12 = v10[7];
  v10[7] = a4;
  if ( v12 == 1 )
  {
    if ( a4 != 1 )
      --*(_DWORD *)(a1 + 84);
    goto LABEL_10;
  }
  if ( a4 != 1 )
  {
LABEL_10:
    if ( a4 == 2 )
      v10[5] = v10[6];
    goto LABEL_5;
  }
  ++*(_DWORD *)(a1 + 84);
  v10[11] = GetTickCount();
  v11[10] = v11[5];
LABEL_5:
  sub_1800AEC7C(a1);
  v13 = *(HWND *)(a1 + 72);
  v8 = 0;
  if ( v13 )
    PostMessageW(v13, 0x8000u, 0LL, 0LL);
LABEL_7:
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return v8;
}
