/*
 * XREFs of EQoSQueryQoSFlowQuotaHistory @ 0x1C0172904
 * Callers:
 *     EQoSQueryPolicyQuotaHistory @ 0x1C016D388 (EQoSQueryPolicyQuotaHistory.c)
 * Callees:
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C017274C (EQoSDeReferenceQoSpContext.c)
 */

__int64 __fastcall EQoSQueryQoSFlowQuotaHistory(__int64 a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( RoReferenceEx(&dword_1C0203480) )
  {
    v8 = *(_QWORD *)(qword_1C0203478 + 8);
    v11 = v7;
    v9 = (*(__int64 (__fastcall **)(__int64 *))(v8 + 120))(&v11);
    if ( v9 >= 0 )
    {
      *a2 = v12;
      *a3 = v13;
      *a4 = HIDWORD(v13);
    }
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return (unsigned int)v9;
}
