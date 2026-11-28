/*
 * XREFs of FlpUninitializePacketProviderInterface @ 0x1C01A33F8
 * Callers:
 *     FlPnpEvent @ 0x1C008F110 (FlPnpEvent.c)
 *     FlUnbindAdapter @ 0x1C019EDE0 (FlUnbindAdapter.c)
 *     FlpAddInterfaceComplete @ 0x1C019F21C (FlpAddInterfaceComplete.c)
 *     FlRdmaPnpEvent @ 0x1C01AA440 (FlRdmaPnpEvent.c)
 *     FlRdmaUnbindAdapter @ 0x1C01AA740 (FlRdmaUnbindAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     FlpWaitForMiniportToReturnTransmittedPackets @ 0x1C0234E10 (FlpWaitForMiniportToReturnTransmittedPackets.c)
 */

__int64 __fastcall FlpUninitializePacketProviderInterface(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 88), 1, 0);
  if ( !(_DWORD)result )
  {
    if ( (*(_DWORD *)(a1 + 148) & 0x40) == 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL)
                                                                          + 8LL)
                                                              + 112LL))(
        *(_QWORD *)(a1 + 200),
        3LL,
        0LL,
        0LL);
    return FlpWaitForMiniportToReturnTransmittedPackets(a1);
  }
  return result;
}
