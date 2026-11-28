/*
 * XREFs of Ipv6pNotifyRouterInformationChangeWorker @ 0x1C0184180
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1C008C774 (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

void __fastcall Ipv6pNotifyRouterInformationChangeWorker(_QWORD *P)
{
  _QWORD *v2; // r14
  _DWORD *v3; // rbx
  __int64 v4; // r15
  __int64 v5; // rdi
  __int128 v6; // xmm0
  __int64 v7; // xmm1_8
  _OWORD v8[4]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+80h] [rbp+20h] BYREF

  memset(v8, 0, sizeof(v8));
  v2 = (_QWORD *)P[2];
  v3 = (_DWORD *)*v2;
  v4 = *(_QWORD *)(*v2 + 40LL);
  v5 = *(_QWORD *)(v4 + 17440);
  memset(v8, 0, sizeof(v8));
  v6 = *((_OWORD *)P + 2);
  *(_QWORD *)&v8[0] = *(_QWORD *)v5;
  v7 = P[6];
  WORD4(v8[0]) = 33;
  *(_QWORD *)&v8[1] = &v9;
  v9 = v2[2];
  HIDWORD(v8[0]) = *((_DWORD *)P + 6);
  DWORD2(v8[1]) = 8;
  v8[2] = v6;
  *(_QWORD *)&v8[3] = v7;
  DWORD2(v8[3]) = *v3;
  (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v5 + 8) + 8LL))(v8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 336), 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)(v5 + 344), 0, 0);
  IppDereferenceNsiClientContext(v4);
  IppDereferenceInterface(v2);
  ExFreePoolWithTag(P, 0x746E5049u);
}
