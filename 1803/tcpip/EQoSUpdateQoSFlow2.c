/*
 * XREFs of EQoSUpdateQoSFlow2 @ 0x1C0140CC4
 * Callers:
 *     EQoSpCreateQoSFlow @ 0x1C0141CF0 (EQoSpCreateQoSFlow.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C01408C8 (EQoSDeReferenceQoSpContext.c)
 */

__int64 EQoSUpdateQoSFlow2()
{
  __int64 v0; // r8
  __int64 v1; // r9
  __int64 v2; // r10
  __int64 v3; // rax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  if ( RoReferenceEx(&dword_1C01E6440) )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v3 = *(_QWORD *)(qword_1C01E6438 + 8);
    v8 = v2;
    v6 = v1;
    v7 = v0;
    v4 = (*(__int64 (__fastcall **)(__int64 *))(v3 + 112))(&v6);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v4;
}
