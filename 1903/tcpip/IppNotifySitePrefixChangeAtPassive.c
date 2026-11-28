/*
 * XREFs of IppNotifySitePrefixChangeAtPassive @ 0x1C017DF80
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1C007CADC (IppDereferenceNsiClientContext.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

void __fastcall IppNotifySitePrefixChangeAtPassive(_QWORD *P)
{
  __int64 v2; // rbx
  _QWORD *v3; // r15
  _DWORD *v4; // rdi
  __int64 v5; // r13
  __int64 v6; // rsi
  __int64 v7; // xmm1_8
  __int128 v8; // xmm0
  _OWORD v9[4]; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v10[40]; // [rsp+60h] [rbp+7h] BYREF

  memset(v9, 0, sizeof(v9));
  v2 = P[2];
  v3 = *(_QWORD **)(v2 + 16);
  v4 = (_DWORD *)*v3;
  v5 = *(_QWORD *)(*v3 + 40LL);
  v6 = *(_QWORD *)(v5 + 17424);
  memset(v10, 0, sizeof(v10));
  v7 = P[6];
  *(_QWORD *)&v9[0] = *(_QWORD *)v6;
  WORD4(v9[0]) = 17;
  *(_QWORD *)&v9[1] = v10;
  *(_QWORD *)&v10[8] = v3[2];
  *(_OWORD *)&v10[16] = *(_OWORD *)(v2 + 38);
  v8 = *((_OWORD *)P + 2);
  *(_DWORD *)&v10[32] = *(unsigned __int8 *)(v2 + 36);
  *(_DWORD *)v10 = *(_DWORD *)(v2 + 56);
  HIDWORD(v9[0]) = *((_DWORD *)P + 6);
  DWORD2(v9[1]) = 40;
  v9[2] = v8;
  *(_QWORD *)&v9[3] = v7;
  DWORD2(v9[3]) = *v4;
  (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v6 + 8) + 8LL))(v9);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 304), 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)(v6 + 312), 0, 0);
  IppDereferenceNsiClientContext(v5);
  IppDereferenceInterface(v3);
  ExFreePoolWithTag(P, 0x746E5049u);
}
