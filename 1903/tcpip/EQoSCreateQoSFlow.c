/*
 * XREFs of EQoSCreateQoSFlow @ 0x1C01745D0
 * Callers:
 *     QimInspectSetQoS @ 0x1C016D8A8 (QimInspectSetQoS.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00AEA0C (EQoSDeReferenceQoSpContext.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall EQoSCreateQoSFlow(_QWORD *a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  int v8; // r8d
  __int64 v9; // rcx
  unsigned int v10; // ebx
  _QWORD v12[7]; // [rsp+20h] [rbp-48h] BYREF

  memset(v12, 0, sizeof(v12));
  *a1 = 0LL;
  if ( RoReferenceEx(&dword_1C0207340) )
  {
    v9 = *(_QWORD *)(qword_1C0207338 + 8);
    LODWORD(v12[2]) = v8;
    *(_OWORD *)((char *)&v12[4] + 4) = 0LL;
    HIDWORD(v12[6]) = v8;
    v12[3] = a1;
    v12[0] = a5;
    v12[1] = a6;
    LODWORD(v12[4]) = a4;
    v10 = (*(__int64 (__fastcall **)(_QWORD *))(v9 + 8))(v12);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v10;
}
