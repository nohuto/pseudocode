/*
 * XREFs of EQoSQueryActiveStoreNetPolicy @ 0x1C016EFD0
 * Callers:
 *     UQoSQueryPolicy @ 0x1C0172820 (UQoSQueryPolicy.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0172928 (UQoSQueryPolicyByNameInternal.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     EQoSpLookupNetPolicyByCookie @ 0x1C016FEDC (EQoSpLookupNetPolicyByCookie.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C016FF08 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSpReturnNetPolicy @ 0x1C0170D4C (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C01712CC (EQoSpReturnUrlPolicy.c)
 *     EQoSEqualUnicodeString @ 0x1C0175B24 (EQoSEqualUnicodeString.c)
 */

__int64 __fastcall EQoSQueryActiveStoreNetPolicy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        __int64 a6,
        unsigned int *a7)
{
  char v7; // r14
  __int64 v8; // rdi
  unsigned int v12; // esi
  PVOID *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdi
  unsigned int *v16; // r15
  unsigned int v17; // r13d
  unsigned int *v18; // r14
  __int64 v19; // rax
  int v20; // r9d
  char v21[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v22; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v23; // [rsp+40h] [rbp-48h]
  unsigned int v24; // [rsp+44h] [rbp-44h]
  KIRQL NewIrql; // [rsp+90h] [rbp+8h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+18h]
  char v27; // [rsp+A8h] [rbp+20h]

  v27 = a4;
  v26 = a3;
  v24 = 0;
  v7 = a4;
  v8 = a3;
  if ( !a1 && !a2 )
    return 3221225485LL;
  v12 = -1073741275;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  v13 = (PVOID *)EQoSPolicyTableList;
  v22 = a6;
  v23 = *a7;
  if ( EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    while ( 1 )
    {
      if ( a1 )
        v14 = EQoSpLookupNetPolicyByCookie(v13, v8, a1);
      else
        v14 = EQoSpLookupNetPolicyInNetBlockListByName(v13 + 5, v8, a2);
      v15 = v14;
      if ( v14 )
      {
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v14 + 136) + 16LL));
        LOBYTE(v20) = a5;
        EQoSpReturnNetPolicy((_DWORD)v13, v15 - 40, v15, v20, (__int64)&v22, (__int64)v21);
        v19 = *(_QWORD *)(v15 + 136);
        goto LABEL_20;
      }
      if ( v7 )
      {
        v16 = (unsigned int *)v13[7];
        if ( v16 )
        {
          if ( a2 )
          {
            v17 = *v16;
            if ( *v16 )
              break;
          }
        }
      }
LABEL_16:
      v13 = (PVOID *)*v13;
      if ( v13 == &EQoSPolicyTableList )
        goto LABEL_21;
      v8 = v26;
    }
    while ( 1 )
    {
      v18 = &v16[24 * v15 + 2];
      if ( (unsigned __int8)EQoSEqualUnicodeString(a2, v18) )
        break;
      v15 = (unsigned int)(v15 + 1);
      if ( (unsigned int)v15 >= v17 )
      {
        v7 = v27;
        goto LABEL_16;
      }
    }
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*((_QWORD *)v18 + 11) + 16LL));
    EQoSpReturnUrlPolicy(v13, v18, &v22, v21);
    v19 = *((_QWORD *)v18 + 11);
LABEL_20:
    _InterlockedDecrement((volatile signed __int32 *)(v19 + 24));
    v12 = v23 < v24 ? 0xC0000023 : 0;
    *a7 = v24;
  }
LABEL_21:
  _InterlockedDecrement(&dword_1C02073C8);
  KeLowerIrql(NewIrql);
  return v12;
}
