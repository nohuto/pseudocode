/*
 * XREFs of EQoSPolicyFindUrlMatch @ 0x1C01421D0
 * Callers:
 *     EQoSHkeAcquireQoS @ 0x1C020A0E0 (EQoSHkeAcquireQoS.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0139314 (EQoSDereferenceQoSProfile.c)
 *     EQoSLookupPolicyTableEx @ 0x1C013A9F0 (EQoSLookupPolicyTableEx.c)
 *     EQoSPolicyFindUrlMatchInTable @ 0x1C013AEFC (EQoSPolicyFindUrlMatchInTable.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C01417B8 (EQoSGetQoSProfileFlowHandle.c)
 */

volatile signed __int32 *__fastcall EQoSPolicyFindUrlMatch(__int64 a1, __int64 *a2)
{
  volatile signed __int32 *UrlMatchInTable; // rbx
  _QWORD *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r8
  _QWORD *v8; // rax
  __int64 v9; // rax
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+38h] [rbp+10h]

  *a2 = 0LL;
  v12 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  UrlMatchInTable = 0LL;
  v5 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, *(void **)(a1 + 48), 0LL);
  if ( !v5 || (UrlMatchInTable = (volatile signed __int32 *)EQoSPolicyFindUrlMatchInTable((__int64)v5, a1, v6)) == 0LL )
  {
    v8 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, 0LL, 0LL);
    if ( v8 )
      UrlMatchInTable = (volatile signed __int32 *)EQoSPolicyFindUrlMatchInTable((__int64)v8, a1, v7);
  }
  _InterlockedDecrement(&dword_1C01E6468);
  if ( UrlMatchInTable )
  {
    v9 = EQoSGetQoSProfileFlowHandle((__int64)UrlMatchInTable, v12, v7, 0);
    *a2 = v9;
    if ( ((v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      *a2 = 0LL;
      EQoSDereferenceQoSProfile(UrlMatchInTable);
      UrlMatchInTable = 0LL;
    }
  }
  KeLowerIrql(NewIrql);
  return UrlMatchInTable;
}
