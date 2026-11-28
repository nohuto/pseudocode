/*
 * XREFs of _DPA_MergeThem @ 0x180405868
 * Callers:
 *     _DPA_MergeSort2 @ 0x180065C94 (_DPA_MergeSort2.c)
 * Callees:
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall DPA_MergeThem(__int64 a1, int a2, int a3)
{
  __int64 v4; // rbp
  __int64 v5; // rdi
  char *v6; // rbx
  int v7; // ecx
  int v8; // r13d
  __int64 v9; // r15
  __int64 v10; // rsi
  int v11; // r12d
  _QWORD *result; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // [rsp+60h] [rbp+8h]

  v4 = a3;
  v5 = a3 / 2;
  v6 = (char *)(*(_QWORD *)a1 + 8LL * a2);
  memcpy_0(*(void **)(a1 + 32), v6, 8 * v5);
  v7 = 0;
  v15 = v5;
  v8 = 0;
  v9 = 0LL;
  v10 = 0LL;
  while ( 1 )
  {
    v11 = v7 + 1;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 8))(
           *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v10),
           *(_QWORD *)&v6[8 * v5],
           *(_QWORD *)(a1 + 16)) > 0 )
      break;
    result = *(_QWORD **)(a1 + 32);
    ++v8;
    v13 = result[v10++];
    *(_QWORD *)&v6[8 * v9] = v13;
    if ( v10 == v15 )
      return result;
LABEL_6:
    ++v9;
    v7 = v11;
  }
  v14 = *(_QWORD *)&v6[8 * v5++];
  *(_QWORD *)&v6[8 * v9] = v14;
  if ( v5 != v4 )
    goto LABEL_6;
  return memcpy_0(&v6[8 * v11], (const void *)(*(_QWORD *)(a1 + 32) + 8LL * v8), 8LL * ((int)v4 - v11));
}
