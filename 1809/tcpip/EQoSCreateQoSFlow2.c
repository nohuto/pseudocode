/*
 * XREFs of EQoSCreateQoSFlow2 @ 0x1C01726B4
 * Callers:
 *     EQoSpCreateQoSFlow @ 0x1C0173BFC (EQoSpCreateQoSFlow.c)
 * Callees:
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C017274C (EQoSDeReferenceQoSpContext.c)
 */

__int64 __fastcall EQoSCreateQoSFlow2(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  unsigned int v7; // ebx
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF

  *a1 = 0LL;
  if ( RoReferenceEx(&dword_1C0203480) )
  {
    memset(v9, 0, 0x20uLL);
    v6 = *(_QWORD *)(qword_1C0203478 + 8);
    v9[2] = 0LL;
    v9[3] = a1;
    v9[0] = a2;
    v9[1] = a3;
    v7 = (*(__int64 (__fastcall **)(_QWORD *))(v6 + 104))(v9);
    EQoSDeReferenceQoSpContext(&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v7;
}
