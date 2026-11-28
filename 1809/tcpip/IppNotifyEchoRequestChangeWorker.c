/*
 * XREFs of IppNotifyEchoRequestChangeWorker @ 0x1C00604A0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C0061268 (IppDereferenceNsiClientContext.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

void __fastcall IppNotifyEchoRequestChangeWorker(PVOID *P)
{
  PVOID *v2; // rdx
  PVOID *v3; // rsi
  _QWORD *v4; // r14
  __int64 v5; // r15
  __int64 *v6; // rdi
  __int64 v7; // rax
  int v8; // ecx
  _QWORD v9[8]; // [rsp+20h] [rbp-40h] BYREF

  memset(v9, 0, sizeof(v9));
  while ( P )
  {
    v2 = P;
    v3 = P;
    P = (PVOID *)*P;
    v4 = v2[1];
    v5 = v4[5];
    v6 = *(__int64 **)(v5 + 19520);
    v7 = *v6;
    HIDWORD(v9[1]) = 0;
    v9[0] = v7;
    LOWORD(v9[1]) = 4;
    v9[2] = v2 + 2;
    LODWORD(v9[3]) = 32;
    LODWORD(v9[4]) = 1;
    v8 = -(*(_DWORD *)(v5 + 24) != 0);
    v9[5] = v2 + 6;
    v9[6] = (v8 & 0xCu) + 36;
    LODWORD(v9[7]) = *(_DWORD *)v4;
    (*(void (__fastcall **)(_QWORD *))(v6[1] + 8))(v9);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6 + 44, 0xFFFFFFFE) == 3 )
      KeSetEvent((PRKEVENT)(v6 + 23), 0, 0);
    IppDereferenceNsiClientContext(v5);
    IppDereferenceCompartment(v4);
    ExFreePoolWithTag(v3, 0);
  }
}
