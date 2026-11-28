/*
 * XREFs of EQoSPolicyFindUrlMatch @ 0x1C0173FD0
 * Callers:
 *     EQoSHkeAcquireQoS @ 0x1C022C1B0 (EQoSHkeAcquireQoS.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     EQoSLookupPolicyTableEx @ 0x1C00D6DD8 (EQoSLookupPolicyTableEx.c)
 *     EQoSDereferenceQoSProfile @ 0x1C016B65C (EQoSDereferenceQoSProfile.c)
 *     EQoSPolicyFindUrlMatchInTable @ 0x1C016CDFC (EQoSPolicyFindUrlMatchInTable.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C0173674 (EQoSGetQoSProfileFlowHandle.c)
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
  _InterlockedDecrement(&dword_1C0203508);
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
