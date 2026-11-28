/*
 * XREFs of EQoSDeleteQoSFlow @ 0x1C0149E18
 * Callers:
 *     QimInspectSetQoS @ 0x1C0142740 (QimInspectSetQoS.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C014AE08 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpDereferenceFlowUnit @ 0x1C014B5A8 (EQoSpDereferenceFlowUnit.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007B040 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C0149D84 (EQoSDeReferenceQoSpContext.c)
 */

__int64 EQoSDeleteQoSFlow()
{
  unsigned int v0; // ebx
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0;
  if ( RoReferenceEx(&dword_1C02054E0) )
  {
    v2 = *(_QWORD *)(qword_1C02054D8 + 8);
    v4 = v1;
    (*(void (__fastcall **)(__int64 *))(v2 + 24))(&v4);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v0;
}
