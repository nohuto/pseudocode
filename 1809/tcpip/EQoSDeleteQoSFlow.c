/*
 * XREFs of EQoSDeleteQoSFlow @ 0x1C01727D4
 * Callers:
 *     QimInspectSetQoS @ 0x1C016B8B0 (QimInspectSetQoS.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C0173674 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpDereferenceFlowUnit @ 0x1C0173DFC (EQoSpDereferenceFlowUnit.c)
 * Callees:
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C017274C (EQoSDeReferenceQoSpContext.c)
 */

__int64 EQoSDeleteQoSFlow()
{
  unsigned int v0; // ebx
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0;
  if ( RoReferenceEx(&dword_1C0203480) )
  {
    v2 = *(_QWORD *)(qword_1C0203478 + 8);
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
