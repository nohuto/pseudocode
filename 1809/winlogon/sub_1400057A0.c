/*
 * XREFs of sub_1400057A0 @ 0x1400057A0
 * Callers:
 *     sub_140004BE4 @ 0x140004BE4 (sub_140004BE4.c)
 *     sub_140005660 @ 0x140005660 (sub_140005660.c)
 *     sub_1400056C8 @ 0x1400056C8 (sub_1400056C8.c)
 * Callees:
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 */

char __fastcall sub_1400057A0(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  HANDLE ProcessHeap; // rax
  char *v7; // rax
  char v8; // bp
  char *v9; // rsi
  rsize_t v10; // r14
  char *v11; // rcx

  v3 = a2;
  v4 = *(_QWORD *)(a1 + 16) - *(_QWORD *)a1;
  if ( a2 + *(_QWORD *)(a1 + 8) - *(_QWORD *)a1 >= v4 )
  {
    if ( a2 < 2 * v4 )
      v3 = 2 * v4;
    if ( v4 < v3 )
    {
      v5 = (v3 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
      ProcessHeap = GetProcessHeap();
      v7 = (char *)HeapAlloc(ProcessHeap, 0, v5);
      v8 = 0;
      v9 = v7;
      if ( !v7 )
        return v8;
      v10 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
      memcpy_s(v7, v5, *(const void *const *)a1, v10);
      v11 = *(char **)(a1 + 24);
      if ( v9 != v11 )
      {
        if ( v11 )
          sub_140038BF0(v11);
        *(_QWORD *)(a1 + 24) = v9;
      }
      *(_QWORD *)a1 = v9;
      *(_QWORD *)(a1 + 8) = &v9[v10];
      *(_QWORD *)(a1 + 16) = &v9[v5];
    }
    return 1;
  }
  return 1;
}
