/*
 * XREFs of _DPA_MergeThem @ 0x1800D3EBC
 * Callers:
 *     _DPA_MergeSort2 @ 0x180056CB8 (_DPA_MergeSort2.c)
 * Callees:
 *     ?_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z @ 0x1800D3F90 (-_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall DPA_MergeThem(__int64 a1, int a2, int a3)
{
  __int64 v4; // r14
  __int64 v5; // rdi
  char *v6; // rbx
  int v7; // r15d
  __int64 v8; // r13
  __int64 v9; // rbp
  LPARAM v10; // r8
  __int64 v11; // r12
  void *v12; // rdx
  void *v13; // rcx
  int (__stdcall *v14)(void *, void *, LPARAM); // rax
  int v15; // eax
  int v16; // r9d
  _QWORD *result; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // [rsp+60h] [rbp+8h]
  int v21; // [rsp+68h] [rbp+10h]

  v4 = a3;
  v5 = a3 / 2;
  v6 = (char *)(*(_QWORD *)a1 + 8LL * a2);
  memcpy_0(*(void **)(a1 + 32), v6, 8 * v5);
  v7 = 0;
  v20 = v5;
  v21 = 0;
  v8 = 0LL;
  v9 = 0LL;
  do
  {
    while ( 1 )
    {
      v10 = *(_QWORD *)(a1 + 16);
      v11 = v8;
      v12 = *(void **)&v6[8 * v5];
      v13 = *(void **)(*(_QWORD *)(a1 + 32) + 8 * v9);
      v14 = *(int (__stdcall **)(void *, void *, LPARAM))(a1 + 8);
      v15 = v14 == CACBackgroundJob::_DpaCompare
          ? CACBackgroundJob::_DpaCompare(v13, v12, v10)
          : ((__int64 (__fastcall *)(void *, void *, LPARAM))v14)(v13, v12, v10);
      v16 = v21 + 1;
      ++v8;
      ++v21;
      if ( v15 > 0 )
        break;
      result = *(_QWORD **)(a1 + 32);
      ++v7;
      v18 = result[v9++];
      *(_QWORD *)&v6[8 * v11] = v18;
      if ( v9 == v20 )
        return result;
    }
    v19 = *(_QWORD *)&v6[8 * v5++];
    *(_QWORD *)&v6[8 * v11] = v19;
  }
  while ( v5 != v4 );
  return memcpy_0(&v6[8 * v16], (const void *)(*(_QWORD *)(a1 + 32) + 8LL * v7), 8LL * ((int)v4 - v16));
}
