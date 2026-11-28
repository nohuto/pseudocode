/*
 * XREFs of EQoSpPolicyUDPPartialMatchByType @ 0x1C00AE550
 * Callers:
 *     EQoSPolicyUDPPartialMatch @ 0x1C00AE470 (EQoSPolicyUDPPartialMatch.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     EQoSMatchNetPolicy @ 0x1C00AE60C (EQoSMatchNetPolicy.c)
 *     EQoSLookupPolicyTableEx @ 0x1C00CCE7C (EQoSLookupPolicyTableEx.c)
 */

char __fastcall EQoSpPolicyUDPPartialMatchByType(__int64 a1, char a2, __int64 a3)
{
  __int64 v5; // rdx
  _WORD *v6; // rax
  _WORD *v7; // r8
  __int16 v8; // ax
  __int64 v9; // r8

  if ( a2 )
    v5 = *(_QWORD *)(a1 + 56);
  else
    v5 = 0LL;
  v6 = (_WORD *)EQoSLookupPolicyTableEx(&EQoSPolicyTableList, v5, 0LL);
  if ( v6 )
  {
    v6 = (_WORD *)EQoSMatchNetPolicy(v6, a1);
    v7 = v6;
    if ( v6 )
    {
      if ( !v6[28] && v6[31] )
        goto LABEL_11;
      v8 = v6[34];
      if ( *(char *)a1 < 0 )
      {
        if ( v8 && (*((_DWORD *)v7 + 18) & 1) == 0 || v7[48] && (*((_DWORD *)v7 + 25) & 1) == 0 )
          goto LABEL_11;
      }
      else if ( v8 || v7[48] )
      {
        goto LABEL_11;
      }
      *(_DWORD *)a3 |= 1u;
LABEL_11:
      if ( (*(_DWORD *)a3 & 1) != 0 )
      {
        LOBYTE(v6) = RoReferenceEx((volatile signed __int32 *)(*((_QWORD *)v7 + 17) + 32LL));
        *(_QWORD *)(a3 + 8) = *(_QWORD *)(v9 + 136);
      }
      else
      {
        LODWORD(v6) = *(_DWORD *)a3 | 2;
        *(_DWORD *)a3 = (_DWORD)v6;
      }
    }
  }
  return (char)v6;
}
