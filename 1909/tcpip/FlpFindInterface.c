/*
 * XREFs of FlpFindInterface @ 0x1C008D3C8
 * Callers:
 *     FlSetAllWolPatternParameters @ 0x1C008C0F0 (FlSetAllWolPatternParameters.c)
 *     FlGetAllInterfaceParameters @ 0x1C01B3790 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01B3870 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B3AA0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B3CB0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01B3FF0 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01B40A0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01B5A7C (Fl6tpTeredoShuntSendPackets.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 */

volatile signed __int32 *__fastcall FlpFindInterface(__int64 a1, __int64 a2, int a3)
{
  _QWORD *i; // rdx
  volatile signed __int32 *v7; // rdi
  KIRQL NewIrql; // [rsp+50h] [rbp+18h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
  for ( i = *(_QWORD **)(a1 + 24); i != (_QWORD *)(a1 + 24); i = (_QWORD *)*i )
  {
    v7 = (volatile signed __int32 *)(i - 2);
    if ( i[114] == a2 || *((_DWORD *)v7 + 234) == a3 )
    {
      _InterlockedIncrement(v7 + 14);
      goto LABEL_7;
    }
  }
  v7 = 0LL;
LABEL_7:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(NewIrql);
  return v7;
}
