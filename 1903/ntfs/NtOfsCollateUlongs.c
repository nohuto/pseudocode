/*
 * XREFs of NtOfsCollateUlongs @ 0x1C01433B0
 * Callers:
 *     TxfCompareViewIsoEntries @ 0x1C0238580 (TxfCompareViewIsoEntries.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtOfsCollateUlongs(unsigned int *a1, unsigned int *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r8d
  unsigned int *v4; // rcx
  __int64 v5; // rdx
  unsigned int v6; // r9d
  unsigned int v7; // r10d

  v2 = *a1;
  v3 = 0;
  if ( *a1 != *a2 )
  {
    v3 = -1;
    if ( v2 > *a2 )
    {
      v2 = *a2;
      v3 = 1;
    }
  }
  v4 = (unsigned int *)*((_QWORD *)a1 + 1);
  if ( !v2 )
    return v3;
  v5 = *((_QWORD *)a2 + 1) - (_QWORD)v4;
  while ( 1 )
  {
    v6 = *v4;
    v7 = *(unsigned int *)((char *)v4 + v5);
    if ( *v4 > v7 )
      return 1LL;
    ++v4;
    if ( v6 < v7 )
      break;
    v2 -= 4;
    if ( !v2 )
      return v3;
  }
  return 0xFFFFFFFFLL;
}
