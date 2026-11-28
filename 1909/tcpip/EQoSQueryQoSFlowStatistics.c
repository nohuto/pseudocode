/*
 * XREFs of EQoSQueryQoSFlowStatistics @ 0x1C01742BC
 * Callers:
 *     EQoSpCounterSetCallback @ 0x1C01745F0 (EQoSpCounterSetCallback.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007F144 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00B2E20 (EQoSDeReferenceQoSpContext.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall EQoSQueryQoSFlowStatistics(__int64 a1, _DWORD *a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v8; // rax
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-68h] BYREF
  _QWORD *v12; // [rsp+28h] [rbp-60h]
  _QWORD v13[5]; // [rsp+30h] [rbp-58h] BYREF

  memset(v13, 0, sizeof(v13));
  v11 = 0LL;
  v12 = 0LL;
  if ( RoReferenceEx(&dword_1C0207380) )
  {
    v8 = *(_QWORD *)(qword_1C0207378 + 8);
    v12 = v13;
    HIDWORD(v13[0]) = 40;
    v11 = a1;
    v9 = (*(__int64 (__fastcall **)(__int64 *))(v8 + 96))(&v11);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
    if ( v9 >= 0 )
    {
      *a2 = v13[2];
      *a3 = v13[4];
      *a4 = v13[1];
    }
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return (unsigned int)v9;
}
