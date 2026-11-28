/*
 * XREFs of sub_140006458 @ 0x140006458
 * Callers:
 *     sub_140006380 @ 0x140006380 (sub_140006380.c)
 * Callees:
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 */

char __fastcall sub_140006458(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  HANDLE ProcessHeap; // rax
  char *v5; // rax
  char *v6; // rsi
  rsize_t v7; // r14
  char *v8; // rcx

  if ( *(_QWORD *)(a1 + 16) - *(_QWORD *)a1 >= a2 )
  {
LABEL_8:
    LOBYTE(v5) = 1;
    return (char)v5;
  }
  v3 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  ProcessHeap = GetProcessHeap();
  v5 = (char *)HeapAlloc(ProcessHeap, 0, v3);
  v6 = v5;
  if ( v5 )
  {
    v7 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
    memcpy_s(v5, v3, *(const void *const *)a1, v7);
    v8 = *(char **)(a1 + 24);
    if ( v6 != v8 )
    {
      if ( v8 )
        sub_140038BF0(v8);
      *(_QWORD *)(a1 + 24) = v6;
    }
    *(_QWORD *)a1 = v6;
    *(_QWORD *)(a1 + 8) = &v6[v7];
    *(_QWORD *)(a1 + 16) = &v6[v3];
    goto LABEL_8;
  }
  return (char)v5;
}
