/*
 * XREFs of FlPktMonRegisterProvider @ 0x1C019DDC0
 * Callers:
 *     TcpipPktMonRegistrationCallback @ 0x1C00EE7D0 (TcpipPktMonRegistrationCallback.c)
 * Callees:
 *     FlpDestroyInterface @ 0x1C000208C (FlpDestroyInterface.c)
 *     RtlAcquireReadLock @ 0x1C0022B94 (RtlAcquireReadLock.c)
 *     FlPktMonRegisterInterface @ 0x1C019DC74 (FlPktMonRegisterInterface.c)
 */

PVOID *__fastcall FlPktMonRegisterProvider(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD **v2; // rsi
  _QWORD *i; // rbx
  volatile signed __int32 *v4; // r14
  PVOID *PoolWithTagPriority; // rax
  PVOID *v6; // rcx
  _QWORD *v7; // rcx
  PVOID *result; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // r9d
  PVOID P; // [rsp+20h] [rbp-10h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-8h]
  KIRQL NewIrql; // [rsp+50h] [rbp+20h] BYREF

  v1 = a1 + 456;
  NewIrql = 0;
  p_P = &P;
  P = &P;
  v2 = (_QWORD **)(a1 + 480);
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 456), &NewIrql);
  for ( i = *v2; i != v2; i = (_QWORD *)*i )
  {
    v4 = (volatile signed __int32 *)(i - 2);
    PoolWithTagPriority = (PVOID *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E6C46u, LowPoolPriority);
    if ( PoolWithTagPriority )
    {
      _InterlockedIncrement(v4 + 14);
      PoolWithTagPriority[2] = (PVOID)v4;
      v6 = p_P;
      if ( *p_P != &P )
LABEL_13:
        __fastfail(3u);
      PoolWithTagPriority[1] = p_P;
      *PoolWithTagPriority = &P;
      *v6 = PoolWithTagPriority;
      p_P = PoolWithTagPriority;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v1 + 8));
  KeLowerIrql(NewIrql);
  while ( 1 )
  {
    v7 = P;
    result = &P;
    if ( P == &P )
      return result;
    if ( *((PVOID **)P + 1) != &P )
      goto LABEL_13;
    v9 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      goto LABEL_13;
    P = *(PVOID *)P;
    *(_QWORD *)(v9 + 8) = &P;
    v10 = v7[2];
    ExFreePoolWithTag(v7, 0);
    *(_OWORD *)(v10 + 1368) = 0LL;
    *(_OWORD *)(v10 + 1384) = 0LL;
    *(_OWORD *)(v10 + 1400) = 0LL;
    *(_QWORD *)(v10 + 1416) = 0LL;
    FlPktMonRegisterInterface(v10, v11, v12, v13);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 56), 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((char *)v10);
  }
}
