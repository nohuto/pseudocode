/*
 * XREFs of sub_18047E2E8 @ 0x18047E2E8
 * Callers:
 *     sub_18047EA80 @ 0x18047EA80 (sub_18047EA80.c)
 * Callees:
 *     sub_180069960 @ 0x180069960 (sub_180069960.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_18047C5E8 @ 0x18047C5E8 (sub_18047C5E8.c)
 *     sub_18047E6F4 @ 0x18047E6F4 (sub_18047E6F4.c)
 */

__int64 __fastcall sub_18047E2E8(__int64 a1)
{
  int *v2; // rax
  int v3; // edi
  int i; // edi
  __int64 v5; // rsi
  __int64 v6; // r14
  int v7; // eax
  int v8; // ecx
  int *v9; // rcx

  if ( *(_QWORD *)(a1 + 64)
    && (sub_180069960(*(_QWORD *)(a1 + 64), (__int64)sub_18047E670, 0LL), (v2 = *(int **)(a1 + 64)) != 0LL) )
  {
    v3 = *v2;
  }
  else
  {
    v3 = 0;
  }
  for ( i = v3 - 1; (unsigned int)sub_18047C5E8(a1) && i > 0; --i )
  {
    v5 = sub_1800A0920(*(_QWORD *)(a1 + 64), i - 1);
    v6 = sub_1800A0920(*(_QWORD *)(a1 + 64), i);
    v7 = sub_18047E6F4(v5, v6, 0LL);
    if ( !v7 )
    {
      v8 = *(_DWORD *)(v5 + 8);
      if ( v8 >= *(_DWORD *)(v6 + 8) )
        v8 = *(_DWORD *)(v6 + 8);
      *(_DWORD *)(v5 + 8) = v8;
      if ( *(_DWORD *)(v5 + 16) || *(_DWORD *)(v6 + 16) )
        v7 = 1;
      *(_DWORD *)(v5 + 16) = v7;
      CoTaskMemFree(*(LPVOID *)v6);
      v9 = *(int **)(a1 + 64);
      --dword_1806D7428;
      sub_1800AA5A0(v9, i);
    }
  }
  return (unsigned int)sub_18047C5E8(a1) == 0 ? 0x80004004 : 0;
}
