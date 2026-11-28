/*
 * XREFs of FlpUninitializePacketProviderInterface @ 0x1C01968C0
 * Callers:
 *     FlPnpEvent @ 0x1C007D900 (FlPnpEvent.c)
 *     FlUnbindAdapter @ 0x1C0192760 (FlUnbindAdapter.c)
 *     FlpAddInterfaceComplete @ 0x1C0192BD0 (FlpAddInterfaceComplete.c)
 *     FlRdmaPnpEvent @ 0x1C01999F0 (FlRdmaPnpEvent.c)
 *     FlRdmaUnbindAdapter @ 0x1C0199C90 (FlRdmaUnbindAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     FlpWaitForMiniportToReturnTransmittedPackets @ 0x1C0210FAC (FlpWaitForMiniportToReturnTransmittedPackets.c)
 */

__int64 __fastcall FlpUninitializePacketProviderInterface(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 88), 1, 0);
  if ( !(_DWORD)result )
  {
    if ( (*(_DWORD *)(a1 + 148) & 0x40) == 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 304LL)
                                                                          + 8LL)
                                                              + 152LL))(
        *(_QWORD *)(a1 + 200),
        3LL,
        0LL,
        0LL);
    return FlpWaitForMiniportToReturnTransmittedPackets(a1);
  }
  return result;
}
