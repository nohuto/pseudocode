/*
 * XREFs of EQoSCreateQoSFlow2 @ 0x1C0174098
 * Callers:
 *     EQoSpCreateQoSFlow @ 0x1C0175110 (EQoSpCreateQoSFlow.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007F144 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00B2E20 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall EQoSCreateQoSFlow2(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  unsigned int v7; // ebx
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF

  *a1 = 0LL;
  if ( RoReferenceEx(&dword_1C0207380) )
  {
    memset(v9, 0, 0x20uLL);
    v6 = *(_QWORD *)(qword_1C0207378 + 8);
    v9[2] = 0LL;
    v9[3] = a1;
    v9[0] = a2;
    v9[1] = a3;
    v7 = (*(__int64 (__fastcall **)(_QWORD *))(v6 + 104))(v9);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v7;
}
