/*
 * XREFs of FlpFindInterface @ 0x1C00AB6F4
 * Callers:
 *     FlSetAllWolPatternParameters @ 0x1C00AAA80 (FlSetAllWolPatternParameters.c)
 *     FlGetAllInterfaceParameters @ 0x1C01B0B40 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01B0C20 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B0E50 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B1050 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01B1390 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01B1440 (FlSetAllTunnelPotentialRouterParameters.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01B2C5C (Fl6tpTeredoShuntSendPackets.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 */

_QWORD *__fastcall FlpFindInterface(__int64 a1, __int64 a2, int a3)
{
  _QWORD *i; // rdx
  _QWORD *v7; // rdi
  KIRQL NewIrql; // [rsp+50h] [rbp+18h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
  for ( i = *(_QWORD **)(a1 + 24); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 24) )
    {
      v7 = 0LL;
      goto LABEL_8;
    }
    v7 = i - 2;
    if ( i[114] == a2 || *((_DWORD *)v7 + 234) == a3 )
      break;
  }
  _InterlockedIncrement((volatile signed __int32 *)v7 + 14);
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(NewIrql);
  return v7;
}
