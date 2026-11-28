/*
 * XREFs of IppPhysicalInterfaceRequestNotificationWorker @ 0x1C0197080
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C007D96C (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall IppPhysicalInterfaceRequestNotificationWorker(PVOID *P)
{
  PVOID *v2; // rsi
  __int64 v3; // r14
  __int64 *v4; // rdi
  __int64 v5; // rax
  _QWORD v6[8]; // [rsp+20h] [rbp-40h] BYREF

  memset(v6, 0, sizeof(v6));
  while ( P )
  {
    v2 = P;
    P = (PVOID *)*P;
    v3 = (__int64)v2[1];
    v4 = *(__int64 **)(v3 + 17424);
    v5 = *v4;
    HIDWORD(v6[1]) = 0;
    v6[0] = v5;
    LOWORD(v6[1]) = 26;
    v6[2] = v2 + 2;
    v6[5] = v2 + 37;
    LODWORD(v6[3]) = 280;
    LODWORD(v6[4]) = 1;
    v6[6] = 16LL;
    LODWORD(v6[7]) = 1;
    (*(void (__fastcall **)(_QWORD *))(v4[1] + 8))(v6);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 68, 0xFFFFFFFE) == 3 )
      KeSetEvent((PRKEVENT)(v4 + 35), 0, 0);
    IppDereferenceNsiClientContext(v3);
    ExFreePoolWithTag(v2, 0);
  }
}
