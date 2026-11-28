/*
 * XREFs of sub_1804207BC @ 0x1804207BC
 * Callers:
 *     sub_18041F150 @ 0x18041F150 (sub_18041F150.c)
 * Callees:
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801122E8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     sub_180421D38 @ 0x180421D38 (sub_180421D38.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804207BC(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 v7; // rax
  bool v8; // cf
  SIZE_T v9; // rax
  char *v10; // rax
  char *v11; // rbp
  char *v12; // rcx
  char *v13; // rbx
  unsigned int v14; // ebp
  __int64 v15; // r14
  __int128 *v16; // rbx
  __int128 v17; // xmm1

  v4 = a2;
  if ( !a2 )
    return 0LL;
  v7 = 16LL * a2;
  if ( !is_mul_ok(a2, 0x10uLL) )
    v7 = -1LL;
  v8 = __CFADD__(v7, 8LL);
  v9 = v7 + 8;
  if ( v8 )
    v9 = -1LL;
  v10 = (char *)sub_180112360(v9);
  if ( v10 )
  {
    *(_QWORD *)v10 = v4;
    v11 = v10 + 8;
    `eh vector constructor iterator'(v10 + 8, 16LL, v4, (void (*)(void *))unknown_libname_757);
  }
  else
  {
    v11 = 0LL;
  }
  if ( !v11 )
    return 2147942414LL;
  *(_DWORD *)(a1 + 12) = v4;
  v12 = *(char **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v12 )
  {
    v13 = v12 - 8;
    `eh vector destructor iterator'(v12, 16LL, *((_QWORD *)v12 - 1), (void (*)(void *))sub_1801C3230);
    sub_1801119A4(v13);
  }
  *(_QWORD *)(a1 + 16) = v11;
  result = 0LL;
  v14 = 0;
  if ( (_DWORD)v4 )
  {
    v15 = 0LL;
    do
    {
      v16 = (__int128 *)(v15 + *(_QWORD *)(a1 + 16));
      v17 = *v16;
      *v16 = 0LL;
      CoTaskMemFree((LPVOID)v17);
      result = sub_180421D38(v16, a3 + 16LL * v14);
      if ( (int)result < 0 )
        break;
      ++v14;
      v15 += 16LL;
    }
    while ( v14 < (unsigned int)v4 );
  }
  return result;
}
