/*
 * XREFs of PciArbiter_Constructor @ 0x1C004FB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciArbiter_Constructor(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  __int64 v9; // rcx

  if ( a4 >= 0x30u )
  {
    if ( (*(_BYTE *)(a1 + 728) & 4) == 0 )
      return 3221225659LL;
    if ( a2 > 7 )
      return 3221225715LL;
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 2;
      if ( !v6 )
      {
LABEL_9:
        v9 = *(_QWORD *)(a1 + 680);
        goto LABEL_10;
      }
      v7 = v6 - 3;
      if ( v7 )
      {
        if ( v7 != 1 )
          return 3221225715LL;
        goto LABEL_9;
      }
      v9 = *(_QWORD *)(a1 + 696);
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 688);
    }
LABEL_10:
    if ( v9 )
    {
      *(_QWORD *)(a5 + 8) = v9;
      *(_QWORD *)(a5 + 16) = PciArbiter_Reference;
      *(_QWORD *)(a5 + 24) = PciArbiter_Dereference;
      *(_QWORD *)(a5 + 32) = ArbArbiterHandler;
      *(_DWORD *)a5 = 48;
      *(_DWORD *)(a5 + 40) = 1;
      return 0LL;
    }
    return 3221225659LL;
  }
  return 3221225473LL;
}
