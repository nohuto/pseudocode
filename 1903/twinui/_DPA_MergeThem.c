/*
 * XREFs of _DPA_MergeThem @ 0x1804206A8
 * Callers:
 *     _DPA_MergeSort2 @ 0x180038EF4 (_DPA_MergeSort2.c)
 * Callees:
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DPA_MergeThem(SORTPARAMS *psp, int iFirst, int cItems)
{
  __int64 v4; // rbp
  __int64 v5; // rdi
  void **v6; // rbx
  int v7; // ecx
  int v8; // r13d
  __int64 v9; // r15
  __int64 v10; // rsi
  int v11; // r12d
  void *v12; // rcx
  void *v13; // rax
  __int64 v14; // [rsp+60h] [rbp+8h]

  v4 = cItems;
  v5 = cItems / 2;
  v6 = &psp->pp[iFirst];
  memcpy_0(psp->ppT, v6, 8 * v5);
  v7 = 0;
  v14 = v5;
  v8 = 0;
  v9 = 0LL;
  v10 = 0LL;
  while ( 1 )
  {
    v11 = v7 + 1;
    if ( psp->pfnCmp(psp->ppT[v10], v6[v5], psp->lParam) > 0 )
      break;
    ++v8;
    v12 = psp->ppT[v10++];
    v6[v9] = v12;
    if ( v10 == v14 )
      return;
LABEL_6:
    ++v9;
    v7 = v11;
  }
  v13 = v6[v5++];
  v6[v9] = v13;
  if ( v5 != v4 )
    goto LABEL_6;
  memcpy_0(&v6[v11], &psp->ppT[v8], 8LL * ((int)v4 - v11));
}
