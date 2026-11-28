/*
 * XREFs of GetFilterPortRange @ 0x1C016A30C
 * Callers:
 *     FindPermittedPorts @ 0x1C005051C (FindPermittedPorts.c)
 *     FindClosestMatchingPermitFilter @ 0x1C016A0A8 (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByDifferentSublayer @ 0x1C016A3FC (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C016A544 (IsBlockedByHigherWeightFilter.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C016A6A8 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 * Callees:
 *     GetLocalPortField @ 0x1C009B3A8 (GetLocalPortField.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

_DWORD *__fastcall GetFilterPortRange(_DWORD *a1, __int16 *a2, __int16 a3, __int64 a4)
{
  __int16 LocalPortField; // ax
  unsigned int v9; // r10d
  _WORD *v10; // r8
  _WORD *v11; // r9
  unsigned int v12; // ecx
  __int16 v13; // cx
  __int16 v14; // cx
  __int16 v15; // ax
  __int16 v16; // ax
  __int64 v18; // rcx
  int v19; // edx
  _OWORD *v20; // rax
  __int128 v21; // xmm1

  memset(a1, 0, 0x20uLL);
  LocalPortField = GetLocalPortField(a3);
  v10 = *(_WORD **)(a4 + 32);
  v11 = v10;
  v12 = 0;
  if ( v9 )
  {
    while ( *v11 != LocalPortField )
    {
      v11 += 12;
      if ( ++v12 >= v9 )
        goto LABEL_4;
    }
    *((_WORD *)a1 + 4) = 0;
    *((_WORD *)a1 + 12) = 0;
    v18 = 3LL * v12;
    v19 = *(_DWORD *)&v10[4 * v18 + 4];
    *a1 = 2;
    a1[4] = 2;
    if ( v19 == 258 )
    {
      v20 = *(_OWORD **)&v10[4 * v18 + 8];
      v21 = v20[1];
      *(_OWORD *)a1 = *v20;
      *((_OWORD *)a1 + 1) = v21;
      return a1;
    }
    if ( v19 != 2 )
      return a1;
    v16 = v10[4 * v18 + 8];
    *((_WORD *)a1 + 4) = v16;
  }
  else
  {
LABEL_4:
    v13 = *a2;
    *a1 = 2;
    a1[4] = 2;
    v14 = __ROR2__(v13, 8);
    v15 = v14 + a2[1];
    *((_WORD *)a1 + 4) = v14;
    v16 = v15 - 1;
  }
  *((_WORD *)a1 + 12) = v16;
  return a1;
}
