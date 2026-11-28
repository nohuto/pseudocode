/*
 * XREFs of TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0001830
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C0001938 (InetDereferenceTransport.c)
 *     InetTransportDereferenceNsiClientContext @ 0x1C0001968 (InetTransportDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall TcpNotifyRetransmitTimeoutAtPassive(_QWORD *P)
{
  unsigned __int16 *v2; // rdx
  __int64 v3; // rdi
  unsigned __int16 *v4; // r15
  _DWORD *v5; // r14
  __int64 *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  _QWORD v10[4]; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v11[8]; // [rsp+40h] [rbp-40h] BYREF

  memset(v11, 0, sizeof(v11));
  v2 = (unsigned __int16 *)P[2];
  v3 = *(_QWORD *)v2;
  v4 = v2 + 8;
  v5 = (_DWORD *)*((_QWORD *)v2 + 1);
  v6 = *(__int64 **)(*(_QWORD *)v2 + 800LL);
  v7 = *v6;
  HIDWORD(v11[1]) = 0;
  v11[0] = v7;
  LOWORD(v11[1]) = 32;
  v11[2] = v2 + 8;
  LODWORD(v11[3]) = 56;
  LODWORD(v11[7]) = *v5;
  (*(void (__fastcall **)(_QWORD *))(v6[1] + 8))(v11);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6 + 10, 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)v6 + 2, 0, 0);
  InetTransportDereferenceNsiClientContext(v3);
  v8 = *v4;
  v10[2] = 0LL;
  v10[1] = v5;
  v9 = *(_QWORD *)(v3 + 8 * v8 + 472);
  v10[0] = *(_QWORD *)(v9 + 40);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 232LL))(v10);
  InetDereferenceTransport(v3);
  ExFreePoolWithTag(P, 0);
}
