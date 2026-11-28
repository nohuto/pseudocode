/*
 * XREFs of TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0117380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     InetDereferenceTransport @ 0x1C00F5058 (InetDereferenceTransport.c)
 *     InetTransportDereferenceNsiClientContext @ 0x1C011717C (InetTransportDereferenceNsiClientContext.c)
 */

void __fastcall TcpNotifyRetransmitTimeoutAtPassive(_QWORD *P)
{
  _QWORD *v1; // rbx
  volatile signed __int32 *v3; // rsi
  _DWORD *v4; // r15
  __int64 *v5; // rdi
  __int64 v6; // rax
  unsigned __int16 *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  _QWORD v10[4]; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v11[8]; // [rsp+40h] [rbp-40h] BYREF

  v1 = (_QWORD *)P[2];
  v3 = (volatile signed __int32 *)*v1;
  v4 = (_DWORD *)v1[1];
  v5 = *(__int64 **)(*v1 + 800LL);
  memset(v11, 0, sizeof(v11));
  v6 = *v5;
  HIDWORD(v11[1]) = 0;
  v7 = (unsigned __int16 *)(v1 + 2);
  v11[0] = v6;
  LOWORD(v11[1]) = 32;
  v11[2] = v7;
  LODWORD(v11[3]) = 56;
  LODWORD(v11[7]) = *v4;
  (*(void (__fastcall **)(_QWORD *))(v5[1] + 8))(v11);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 10, 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)v5 + 2, 0, 0);
  InetTransportDereferenceNsiClientContext((__int64)v3);
  v8 = *v7;
  v10[2] = 0LL;
  v10[1] = v4;
  v9 = *(_QWORD *)&v3[2 * v8 + 118];
  v10[0] = *(_QWORD *)(v9 + 40);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 224LL))(v10);
  InetDereferenceTransport(v3);
  ExFreePoolWithTag(P, 0);
}
