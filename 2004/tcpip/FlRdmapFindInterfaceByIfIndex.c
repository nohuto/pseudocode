/*
 * XREFs of FlRdmapFindInterfaceByIfIndex @ 0x1C01A9ADC
 * Callers:
 *     FlRdmaNsiGetAllInterfaceParameters @ 0x1C01A93C0 (FlRdmaNsiGetAllInterfaceParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0022B94 (RtlAcquireReadLock.c)
 */

volatile signed __int32 *__fastcall FlRdmapFindInterfaceByIfIndex(volatile signed __int32 *a1, int a2)
{
  _QWORD **v4; // rsi
  _QWORD *i; // rax
  volatile signed __int32 *v6; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  v4 = (_QWORD **)(a1 + 6);
  RtlAcquireReadLock(a1, &NewIrql);
  for ( i = *v4; ; i = (_QWORD *)*i )
  {
    if ( i == v4 )
    {
      v6 = 0LL;
      goto LABEL_6;
    }
    v6 = (volatile signed __int32 *)(i - 2);
    if ( *((_DWORD *)i + 230) == a2 )
      break;
  }
  _InterlockedIncrement(v6 + 14);
LABEL_6:
  _InterlockedDecrement(a1 + 2);
  KeLowerIrql(NewIrql);
  return v6;
}
