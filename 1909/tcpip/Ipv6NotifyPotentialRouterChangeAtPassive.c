/*
 * XREFs of Ipv6NotifyPotentialRouterChangeAtPassive @ 0x1C0236D10
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1C007D96C (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall Ipv6NotifyPotentialRouterChangeAtPassive(_QWORD *P)
{
  __int64 v2; // rdx
  __int128 v3; // xmm0
  __int64 v4; // xmm1_8
  void *v5; // rsi
  _DWORD *v6; // r8
  __int64 v7; // rbp
  __int64 v8; // rbx
  _OWORD v9[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v9, 0, sizeof(v9));
  v2 = P[2];
  v3 = *((_OWORD *)P + 2);
  v4 = P[6];
  v5 = *(void **)(v2 + 24);
  v6 = *(_DWORD **)v5;
  v7 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
  v8 = *(_QWORD *)(v7 + 17424);
  *(_QWORD *)&v9[0] = *(_QWORD *)v8;
  WORD4(v9[0]) = 13;
  HIDWORD(v9[0]) = *((_DWORD *)P + 6);
  DWORD2(v9[1]) = 24;
  *(_QWORD *)&v9[1] = v2;
  v9[2] = v3;
  *(_QWORD *)&v9[3] = v4;
  DWORD2(v9[3]) = *v6;
  (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v8 + 8) + 8LL))(v9);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 240), 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)(v8 + 248), 0, 0);
  IppDereferenceNsiClientContext(v7);
  IppDereferenceInterface(v5);
  ExFreePoolWithTag(P, 0x746E5049u);
}
