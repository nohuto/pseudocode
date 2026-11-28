/*
 * XREFs of _DSA_MergeThem @ 0x180420D64
 * Callers:
 *     _DSA_MergeSort2 @ 0x180420BC4 (_DSA_MergeSort2.c)
 * Callees:
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DSA_MergeThem(DSA_SORTPARAMS *psp, int iFirst, int cItems)
{
  int cbItem; // r9d
  int v6; // r12d
  char *v7; // rbp
  int v8; // esi
  int v9; // r15d
  int i; // r13d
  int v11; // eax
  int v12; // edx
  char *v13; // rcx

  cbItem = psp->cbItem;
  v6 = cItems / 2;
  v7 = (char *)psp->rgItems + iFirst * cbItem;
  memcpy_0(psp->rgTemp, v7, cItems / 2 * cbItem);
  v8 = 0;
  v9 = v6;
  for ( i = 0; ; ++i )
  {
    v11 = psp->pfnCmp((char *)psp->rgTemp + v8 * psp->cbItem, &v7[v9 * psp->cbItem], psp->lParam);
    v12 = psp->cbItem;
    v13 = &v7[i * v12];
    if ( v11 > 0 )
      break;
    memcpy_0(v13, (char *)psp->rgTemp + v8 * v12, v12);
    if ( ++v8 == v6 )
      return;
LABEL_6:
    ;
  }
  memmove_0(v13, &v7[v9 * v12], v12);
  if ( ++v9 != cItems )
    goto LABEL_6;
  memcpy_0(&v7[(i + 1) * psp->cbItem], (char *)psp->rgTemp + v8 * psp->cbItem, psp->cbItem * (cItems - (i + 1)));
}
