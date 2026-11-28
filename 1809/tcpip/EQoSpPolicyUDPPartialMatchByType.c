/*
 * XREFs of EQoSpPolicyUDPPartialMatchByType @ 0x1C00CC3AC
 * Callers:
 *     EQoSPolicyUDPPartialMatch @ 0x1C00CC2C0 (EQoSPolicyUDPPartialMatch.c)
 * Callees:
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     EQoSMatchNetPolicy @ 0x1C00CC454 (EQoSMatchNetPolicy.c)
 */

void __fastcall EQoSpPolicyUDPPartialMatchByType(__int64 a1, char a2, __int64 a3)
{
  void *v5; // rbp
  PVOID *i; // rbx
  _WORD *v7; // rax
  _WORD *v8; // r8
  PVOID v9; // rcx
  __int16 v10; // ax
  __int64 v11; // r8

  if ( a2 )
    v5 = *(void **)(a1 + 56);
  else
    v5 = 0LL;
  if ( v5 )
  {
    for ( i = (PVOID *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (PVOID *)*i )
    {
      v9 = i[4];
      if ( !v9 )
        break;
      if ( RtlEqualSid(v9, v5) )
        goto LABEL_6;
    }
    goto LABEL_13;
  }
  i = (PVOID *)qword_1C02034F8;
  if ( (PVOID *)qword_1C02034F8 == &EQoSPolicyTableList || *(_QWORD *)(qword_1C02034F8 + 32) )
LABEL_13:
    i = 0LL;
LABEL_6:
  if ( i )
  {
    v7 = (_WORD *)EQoSMatchNetPolicy(i, a1);
    v8 = v7;
    if ( v7 )
    {
      if ( !v7[28] && v7[31] )
        goto LABEL_27;
      v10 = v7[34];
      if ( *(char *)a1 >= 0 )
      {
        if ( v10 || v8[48] )
          goto LABEL_27;
      }
      else if ( v10 && (*((_DWORD *)v8 + 18) & 1) == 0 || v8[48] && (*((_DWORD *)v8 + 25) & 1) == 0 )
      {
        goto LABEL_27;
      }
      *(_DWORD *)a3 |= 1u;
LABEL_27:
      if ( (*(_DWORD *)a3 & 1) != 0 )
      {
        RoReferenceEx((volatile signed __int32 *)(*((_QWORD *)v8 + 17) + 32LL));
        *(_QWORD *)(a3 + 8) = *(_QWORD *)(v11 + 136);
      }
      else
      {
        *(_DWORD *)a3 |= 2u;
      }
    }
  }
}
