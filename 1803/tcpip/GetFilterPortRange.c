/*
 * XREFs of GetFilterPortRange @ 0x1C0090D6C
 * Callers:
 *     FindPermittedPorts @ 0x1C00470FC (FindPermittedPorts.c)
 *     FindClosestMatchingPermitFilter @ 0x1C01371D8 (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByDifferentSublayer @ 0x1C0137498 (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C01375E0 (IsBlockedByHigherWeightFilter.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C01378B0 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 * Callees:
 *     GetLocalPortField @ 0x1C0078D90 (GetLocalPortField.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

_DWORD *__fastcall GetFilterPortRange(_DWORD *a1, __int16 *a2, __int16 a3, __int64 a4)
{
  __int16 LocalPortField; // ax
  unsigned int v9; // r10d
  _WORD *v10; // r8
  _WORD *v11; // r9
  unsigned int v12; // ecx
  __int64 v13; // rcx
  int v14; // edx
  __int16 v15; // ax
  _OWORD *v17; // rax
  __int128 v18; // xmm1
  __int16 v19; // cx
  __int16 v20; // cx
  __int16 v21; // ax

  memset(a1, 0, 0x20uLL);
  LocalPortField = GetLocalPortField(a3);
  v10 = *(_WORD **)(a4 + 32);
  v11 = v10;
  v12 = 0;
  if ( !v9 )
  {
LABEL_11:
    v19 = *a2;
    *a1 = 2;
    a1[4] = 2;
    v20 = __ROR2__(v19, 8);
    v21 = v20 + a2[1];
    *((_WORD *)a1 + 4) = v20;
    v15 = v21 - 1;
    goto LABEL_8;
  }
  while ( *v11 != LocalPortField )
  {
    v11 += 12;
    if ( ++v12 >= v9 )
      goto LABEL_11;
  }
  *((_WORD *)a1 + 4) = 0;
  *((_WORD *)a1 + 12) = 0;
  v13 = 3LL * v12;
  v14 = *(_DWORD *)&v10[4 * v13 + 4];
  *a1 = 2;
  a1[4] = 2;
  if ( v14 == 258 )
  {
    v17 = *(_OWORD **)&v10[4 * v13 + 8];
    v18 = v17[1];
    *(_OWORD *)a1 = *v17;
    *((_OWORD *)a1 + 1) = v18;
    return a1;
  }
  if ( v14 == 2 )
  {
    v15 = v10[4 * v13 + 8];
    *((_WORD *)a1 + 4) = v15;
LABEL_8:
    *((_WORD *)a1 + 12) = v15;
  }
  return a1;
}
