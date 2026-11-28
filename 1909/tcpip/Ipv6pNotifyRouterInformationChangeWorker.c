/*
 * XREFs of Ipv6pNotifyRouterInformationChangeWorker @ 0x1C01A7C50
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1C007D96C (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall Ipv6pNotifyRouterInformationChangeWorker(_QWORD *P)
{
  _QWORD *v2; // rsi
  __int128 v3; // xmm0
  __int64 v4; // xmm1_8
  _DWORD *v5; // rdx
  __int64 v6; // r14
  __int64 v7; // rbx
  _OWORD v8[4]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+80h] [rbp+20h] BYREF

  memset(v8, 0, sizeof(v8));
  v2 = (_QWORD *)P[2];
  v3 = *((_OWORD *)P + 2);
  v4 = P[6];
  v5 = (_DWORD *)*v2;
  v6 = *(_QWORD *)(*v2 + 40LL);
  v7 = *(_QWORD *)(v6 + 17424);
  v9 = 0LL;
  *(_QWORD *)&v8[0] = *(_QWORD *)v7;
  WORD4(v8[0]) = 33;
  *(_QWORD *)&v8[1] = &v9;
  v9 = v2[2];
  HIDWORD(v8[0]) = *((_DWORD *)P + 6);
  DWORD2(v8[1]) = 8;
  v8[2] = v3;
  *(_QWORD *)&v8[3] = v4;
  DWORD2(v8[3]) = *v5;
  (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v7 + 8) + 8LL))(v8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 336), 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)(v7 + 344), 0, 0);
  IppDereferenceNsiClientContext(v6);
  IppDereferenceInterface(v2);
  ExFreePoolWithTag(P, 0x746E5049u);
}
