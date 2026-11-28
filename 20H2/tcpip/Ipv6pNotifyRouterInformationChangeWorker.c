/*
 * XREFs of Ipv6pNotifyRouterInformationChangeWorker @ 0x1C0194D90
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003454C (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1C00772CC (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Ipv6pNotifyRouterInformationChangeWorker(_QWORD *P)
{
  int **v1; // rsi
  __int128 v2; // xmm0
  __int64 v4; // xmm1_8
  int *v5; // rdx
  __int64 v6; // r14
  __int64 *v7; // rbx
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  __int16 v9; // [rsp+28h] [rbp-38h]
  __int16 v10; // [rsp+2Ah] [rbp-36h]
  int v11; // [rsp+2Ch] [rbp-34h]
  __int64 *v12; // [rsp+30h] [rbp-30h]
  int v13; // [rsp+38h] [rbp-28h]
  int v14; // [rsp+3Ch] [rbp-24h]
  __int128 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+50h] [rbp-10h]
  int v17; // [rsp+58h] [rbp-8h]
  int v18; // [rsp+5Ch] [rbp-4h]
  int *v19; // [rsp+80h] [rbp+20h] BYREF

  v1 = (int **)P[2];
  v2 = *((_OWORD *)P + 2);
  v4 = P[6];
  v5 = *v1;
  v6 = *((_QWORD *)*v1 + 5);
  v7 = *(__int64 **)(v6 + 19520);
  v19 = 0LL;
  v10 = 0;
  v14 = 0;
  v18 = 0;
  v8 = *v7;
  v9 = 33;
  v12 = (__int64 *)&v19;
  v19 = v1[2];
  v11 = *((_DWORD *)P + 6);
  v13 = 8;
  v15 = v2;
  v16 = v4;
  v17 = *v5;
  (*(void (__fastcall **)(__int64 *))(v7[1] + 8))(&v8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 84, 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)(v7 + 43), 0, 0);
  IppDereferenceNsiClientContext(v6);
  IppDereferenceInterface(v1);
  ExFreePoolWithTag(P, 0x746E5049u);
}
