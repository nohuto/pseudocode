/*
 * XREFs of ?CreateLastVisitedItem@@YAJPEBGPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAPEAE@Z @ 0x1801C6204
 * Callers:
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x1801C62D8 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1802358D8 (memcpy_0.c)
 */

__int64 __fastcall CreateLastVisitedItem(
        const unsigned __int16 *Src,
        const ITEMIDLIST *a2,
        unsigned int *a3,
        unsigned __int8 **a4)
{
  __int64 v5; // rax
  size_t v9; // rdi
  UINT v10; // r14d
  unsigned __int8 *v11; // rax
  unsigned __int8 *v12; // rsi
  unsigned int v13; // ebx

  *a4 = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( Src[v5] );
  v9 = 2 * v5 + 2;
  v10 = ILGetSize(a2);
  v11 = (unsigned __int8 *)LocalAlloc(0x40u, v10 + v9);
  *a4 = v11;
  v12 = v11;
  v13 = v11 == 0LL ? 0x8007000E : 0;
  if ( v11 )
  {
    memcpy_0(v11, Src, v9);
    memcpy_0(&v12[v9], a2, v10);
    *a3 = v9 + v10;
  }
  return v13;
}
