/*
 * XREFs of EQoSpDeleteNetPolicyBlock @ 0x1C0144450
 * Callers:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C0142B94 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSpCleanupNetPolicyBlocks @ 0x1C0144174 (EQoSpCleanupNetPolicyBlocks.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x1C01449EC (EQoSpMergePolicyTableNetPolicies.c)
 * Callees:
 *     EQoSDeleteAppName @ 0x1C0142D24 (EQoSDeleteAppName.c)
 *     EQoSDeletePolicyOwner @ 0x1C0142DCC (EQoSDeletePolicyOwner.c)
 *     EQoSCleanupQoSProfile @ 0x1C0149F60 (EQoSCleanupQoSProfile.c)
 */

void __fastcall EQoSpDeleteNetPolicyBlock(_QWORD *P, _DWORD *a2)
{
  _QWORD **v4; // rcx
  PVOID *v5; // rax
  __int64 v6; // rcx
  __int64 i; // rdi
  __int64 v8; // rcx
  volatile signed __int32 *v9; // rcx
  __int64 v10; // rax
  volatile signed __int32 **v11; // rdx

  v4 = (_QWORD **)*P;
  if ( v4[1] != P || (v5 = (PVOID *)P[1], *v5 != P) )
LABEL_19:
    __fastfail(3u);
  *v5 = v4;
  v4[1] = v5;
  v6 = P[2];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 16), 0xFFFFFFFF) == 1 )
    EQoSDeletePolicyOwner((_QWORD *)v6);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 8); i = (unsigned int)(i + 1) )
  {
    v8 = P[18 * i + 21];
    if ( v8 && _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 16), 0xFFFFFFFF) == 1 )
      EQoSDeleteAppName((_QWORD *)v8);
    v9 = (volatile signed __int32 *)P[18 * i + 22];
    if ( v9 )
    {
      if ( *((_DWORD *)v9 + 12) != -1 || *((_QWORD *)v9 + 7) != -1LL )
        --*a2;
      v10 = *(_QWORD *)v9;
      if ( *(volatile signed __int32 **)(*(_QWORD *)v9 + 8LL) != v9 )
        goto LABEL_19;
      v11 = (volatile signed __int32 **)*((_QWORD *)v9 + 1);
      if ( *v11 != v9 )
        goto LABEL_19;
      *v11 = (volatile signed __int32 *)v10;
      *(_QWORD *)(v10 + 8) = v11;
      if ( _InterlockedDecrement(v9 + 8) == 1 )
        EQoSCleanupQoSProfile((PVOID)v9);
    }
  }
  a2[1] -= i;
  ExFreePoolWithTag(P, 0x6E505145u);
}
