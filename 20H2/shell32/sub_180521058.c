/*
 * XREFs of sub_180521058 @ 0x180521058
 * Callers:
 *     sub_180502240 @ 0x180502240 (sub_180502240.c)
 *     sub_180503150 @ 0x180503150 (sub_180503150.c)
 *     sub_180507A0C @ 0x180507A0C (sub_180507A0C.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805022B0 @ 0x1805022B0 (sub_1805022B0.c)
 */

__int64 __fastcall sub_180521058(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  char *v5; // rcx
  unsigned int v6; // edi
  char *v7; // rbx
  const WCHAR *v8; // r8
  unsigned __int64 v9; // r9
  int v10; // ebx
  unsigned __int64 v11; // rcx
  unsigned int v13; // ebp
  unsigned __int64 v14; // r9
  const WCHAR *v15; // r8
  int v16; // eax
  unsigned __int64 v17; // rcx
  _QWORD *v18; // r15
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-38h]

  sub_1805022B0((__int128 *)a1);
  v5 = *(char **)(a1 + 40);
  v6 = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( v5 )
  {
    v7 = v5 - 8;
    `eh vector destructor iterator'(v5, 8LL, *((_QWORD *)v5 - 1), (void (*)(void *))sub_18011DFE0);
    sub_1801119A4(v7);
  }
  v8 = *(const WCHAR **)a2;
  if ( *(_QWORD *)a2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    v10 = sub_180062A10((__int64)v5, v4, v8, v9, v21, (char **)a1);
  }
  else
  {
    v10 = 0;
  }
  if ( v10 < 0 )
    goto LABEL_12;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v11 = *(unsigned int *)(a2 + 8);
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( !is_mul_ok(v11, 8uLL) )
    {
LABEL_11:
      v10 = -2147024362;
LABEL_12:
      sub_1805022B0((__int128 *)a1);
      return (unsigned int)v10;
    }
    v10 = sub_1800A6F0C(v11, 1, 8 * v11, (void **)(a1 + 16));
    if ( v10 < 0 )
      goto LABEL_12;
    v13 = 0;
    *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
    do
    {
      if ( v13 >= *(_DWORD *)(a1 + 8) )
        break;
      v14 = -1LL;
      v15 = *(const WCHAR **)(*(_QWORD *)(a2 + 16) + 8LL * v13);
      do
        ++v14;
      while ( v15[v14] );
      v16 = sub_180062A10(
              v13,
              *(_QWORD *)(a1 + 16) + 8LL * v13,
              v15,
              v14,
              v21,
              (char **)(*(_QWORD *)(a1 + 16) + 8LL * v13));
      ++v13;
      v10 = v16;
    }
    while ( v16 >= 0 );
  }
  if ( v10 < 0 )
    goto LABEL_12;
  if ( !*(_DWORD *)(a2 + 24) )
    return (unsigned int)v10;
  v17 = *(unsigned int *)(a2 + 24);
  v18 = (_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( !is_mul_ok(v17, 8uLL) )
    goto LABEL_11;
  v10 = sub_1800A6F0C(v17, 1, 8 * v17, (void **)(a1 + 32));
  if ( v10 < 0 )
    goto LABEL_12;
  v19 = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 24) = v19;
  if ( v19 )
  {
    do
    {
      *(_QWORD *)(*v18 + 8LL * v6) = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8LL * v6);
      v20 = *(_QWORD *)(*v18 + 8LL * v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
      ++v6;
    }
    while ( v6 < *(_DWORD *)(a1 + 24) );
  }
  return (unsigned int)v10;
}
