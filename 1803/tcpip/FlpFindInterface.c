/*
 * XREFs of FlpFindInterface @ 0x1C00804C8
 * Callers:
 *     FlSetAllWolPatternParameters @ 0x1C00801A0 (FlSetAllWolPatternParameters.c)
 *     FlGetAllInterfaceParameters @ 0x1C018F950 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C018FA20 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C018FD70 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C018FF50 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C0190280 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C0190330 (FlSetAllTunnelPotentialRouterParameters.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01982DC (Fl6tpTeredoShuntSendPackets.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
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
