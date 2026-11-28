/*
 * XREFs of GetFilterPortRange @ 0x1C016BD18
 * Callers:
 *     FindPermittedPorts @ 0x1C001D40C (FindPermittedPorts.c)
 *     FindClosestMatchingPermitFilter @ 0x1C016BAB4 (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByDifferentSublayer @ 0x1C016BE1C (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C016BF64 (IsBlockedByHigherWeightFilter.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C016C0D0 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 * Callees:
 *     GetLocalPortField @ 0x1C00CBE6C (GetLocalPortField.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

_DWORD *__fastcall GetFilterPortRange(_DWORD *a1, _WORD *a2, __int16 a3, __int64 a4)
{
  __int16 LocalPortField; // ax
  unsigned int v9; // r9d
  _WORD *v10; // r8
  _WORD *v11; // rdx
  int v12; // ecx
  __int16 v13; // ax
  int v15; // eax
  _OWORD *v16; // rax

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
    *a1 = 2;
    *((_WORD *)a1 + 4) = 0;
    a1[4] = 2;
    *((_WORD *)a1 + 12) = 0;
    v15 = *(_DWORD *)&v10[12 * v12 + 4];
    if ( v15 == 258 )
    {
      v16 = *(_OWORD **)&v10[12 * v12 + 8];
      *(_OWORD *)a1 = *v16;
      *((_OWORD *)a1 + 1) = v16[1];
    }
    else if ( v15 == 2 )
    {
      *((_WORD *)a1 + 4) = v10[12 * v12 + 8];
      *((_WORD *)a1 + 12) = v10[12 * v12 + 8];
    }
  }
  else
  {
LABEL_4:
    *a1 = 2;
    v13 = __ROR2__(*a2, 8);
    a1[4] = 2;
    *((_WORD *)a1 + 4) = v13;
    *((_WORD *)a1 + 12) = a2[1] - 1 + __ROR2__(*a2, 8);
  }
  return a1;
}
