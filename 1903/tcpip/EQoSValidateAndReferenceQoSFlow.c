/*
 * XREFs of EQoSValidateAndReferenceQoSFlow @ 0x1C0174A98
 * Callers:
 *     QimInspectAssociateQoS @ 0x1C016D73C (QimInspectAssociateQoS.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00AEA0C (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EQoSValidateAndReferenceQoSFlow(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rdx
  int v8; // edi
  __int64 result; // rax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v6 = 0LL;
  if ( RoReferenceEx(&dword_1C0207340) )
  {
    v7 = *(_QWORD *)(qword_1C0207338 + 8);
    v10 = v5;
    v11 = v4;
    v8 = (*(__int64 (__fastcall **)(__int64 *))(v7 + 72))(&v10);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    v8 = -1073741738;
  }
  result = (unsigned int)v8;
  if ( v8 >= 0 )
    v6 = v12;
  *a3 = v6;
  return result;
}
