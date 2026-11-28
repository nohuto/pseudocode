/*
 * XREFs of PciPopulateMsiRequirements @ 0x1C00459CC
 * Callers:
 *     PciBuildRequirementsList @ 0x1C0041DF0 (PciBuildRequirementsList.c)
 * Callees:
 *     PciGetMessagePolicy @ 0x1C00456D4 (PciGetMessagePolicy.c)
 */

_UNKNOWN **__fastcall PciPopulateMsiRequirements(__int64 a1, unsigned int a2, __int64 a3, int *a4)
{
  _UNKNOWN **result; // rax
  int v6; // esi
  int v9; // ecx
  unsigned int v10; // r14d
  __int64 v11; // rbx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  char v13; // [rsp+80h] [rbp+8h] BYREF
  char v14; // [rsp+90h] [rbp+18h] BYREF

  result = &retaddr;
  v6 = 0;
  v9 = *(_DWORD *)(a1 + 1024) - 2;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v13 = 1;
      v10 = 0;
      v14 = 0;
      if ( a2 )
      {
        v11 = a3 + 18;
        while ( 1 )
        {
          *(_OWORD *)(v11 - 18) = *(_OWORD *)(a1 + 1032);
          *(_OWORD *)(v11 - 2) = *(_OWORD *)(a1 + 1048);
          if ( !v13 )
            goto LABEL_9;
          if ( a2 != 1 )
            break;
LABEL_11:
          v11 += 32LL;
          if ( ++v10 >= a2 )
            goto LABEL_12;
        }
        result = (_UNKNOWN **)PciGetMessagePolicy(
                                a1,
                                a2,
                                v10,
                                (__int64)&v14,
                                &v13,
                                (_WORD *)(v11 - 2),
                                (_DWORD *)(v11 + 2),
                                (__int16 *)v11,
                                (_QWORD *)(v11 + 6));
        if ( (int)result >= 0 )
          *(_WORD *)(v11 - 14) |= 4u;
LABEL_9:
        if ( a2 > 1 )
          *(_BYTE *)(v11 - 18) &= ~1u;
        goto LABEL_11;
      }
LABEL_12:
      v6 = a2;
    }
  }
  else
  {
    v6 = 1;
    *(_OWORD *)a3 = *(_OWORD *)(a1 + 1032);
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(a1 + 1048);
    *(_DWORD *)(a3 + 8) = ~a2;
  }
  *a4 = v6;
  return result;
}
