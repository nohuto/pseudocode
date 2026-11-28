/*
 * XREFs of Ipv6pStartNextHeaderProcessor @ 0x1C0199E40
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C001B9F0 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeSessionState @ 0x1C0160F54 (IppInitializeSessionState.c)
 *     IppInitializeReassembler @ 0x1C0178ADC (IppInitializeReassembler.c)
 */

__int64 __fastcall Ipv6pStartNextHeaderProcessor(__int64 a1)
{
  struct _KPROCESS *CurrentProcess; // rdi
  __int64 result; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx

  CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(a1);
  result = IppInitializeReassembler((PKSPIN_LOCK)(a1 + 22408));
  if ( (int)result >= 0 )
  {
    v4 = (_QWORD *)(a1 + 560);
    v5 = 261LL;
    do
    {
      *v4 = 0LL;
      *((_DWORD *)v4 - 3) = 1;
      v4 += 9;
      --v5;
    }
    while ( v5 );
    IppInitializeSessionState((__int64)&MldSessionState);
    EndpointSessionState = (__int64)&MldSessionState;
    xmmword_1C02045A8 = 0LL;
    word_1C0204608 = 1;
    xmmword_1C02045B8 = 0LL;
    word_1C0204614 = 8;
    qword_1C0204618 = (__int64)&MldHopByHopOption;
    *(_OWORD *)(a1 + 496) = Ipv6pHopByHopOptionsDemux;
    *(_QWORD *)(a1 + 3480) = Ipv6pDeferredAuthenticateIpv6Header;
    *(_OWORD *)(a1 + 512) = *(_OWORD *)&off_1C01C8A20;
    *(_OWORD *)(a1 + 528) = *(_OWORD *)&off_1C01C8A30;
    *(_OWORD *)(a1 + 544) = xmmword_1C01C8A40;
    *(_QWORD *)(a1 + 560) = 0LL;
    *(_OWORD *)(a1 + 3592) = Ipv6pRoutingHeaderDemux;
    *(_DWORD *)(a1 + 548) = 2;
    *(_OWORD *)(a1 + 3608) = *(_OWORD *)&off_1C01C89D0;
    *(_OWORD *)(a1 + 3624) = *(_OWORD *)&off_1C01C89E0;
    *(_OWORD *)(a1 + 3640) = xmmword_1C01C89F0;
    *(_QWORD *)(a1 + 3656) = 0LL;
    *(_OWORD *)(a1 + 3664) = Ipv6FragmentDemux;
    *(_DWORD *)(a1 + 3644) = 2;
    *(_OWORD *)(a1 + 3680) = *(_OWORD *)&off_1C01C8A70;
    *(_OWORD *)(a1 + 3696) = xmmword_1C01C8A80;
    *(_OWORD *)(a1 + 3712) = xmmword_1C01C8A90;
    *(_QWORD *)(a1 + 3728) = 0LL;
    *(_OWORD *)(a1 + 4096) = IpEspDemux;
    *(_DWORD *)(a1 + 3716) = 2;
    *(_OWORD *)(a1 + 4112) = *(_OWORD *)off_1C01C8360;
    *(_OWORD *)(a1 + 4128) = unk_1C01C8370;
    *(_OWORD *)(a1 + 4144) = xmmword_1C01C8380;
    *(_QWORD *)(a1 + 4160) = 0LL;
    *(_OWORD *)(a1 + 4168) = IpAhDemux;
    *(_DWORD *)(a1 + 4148) = 2;
    *(_OWORD *)(a1 + 4184) = *(_OWORD *)&off_1C01C83B0;
    *(_OWORD *)(a1 + 4200) = unk_1C01C83C0;
    *(_OWORD *)(a1 + 4216) = xmmword_1C01C83D0;
    *(_QWORD *)(a1 + 4232) = 0LL;
    *(_OWORD *)(a1 + 4744) = Ipv6pNoHeaderDemux;
    *(_DWORD *)(a1 + 4220) = 2;
    *(_OWORD *)(a1 + 4760) = xmmword_1C01C8930;
    *(_OWORD *)(a1 + 4776) = xmmword_1C01C8940;
    *(_OWORD *)(a1 + 4792) = xmmword_1C01C8950;
    *(_QWORD *)(a1 + 4808) = 0LL;
    *(_DWORD *)(a1 + 4796) = 2;
    result = WfpAleEndpointCreationHandler(
               0LL,
               0x17u,
               2,
               58,
               CurrentProcess,
               0LL,
               (_SLIST_ENTRY *)&EndpointSessionState,
               0LL,
               (PSLIST_ENTRY *)&qword_1C0200DD0);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 4672) = Icmpv6Demux;
      *(_OWORD *)(a1 + 4688) = *(_OWORD *)&off_1C0200DA0;
      *(_OWORD *)(a1 + 4704) = xmmword_1C0200DB0;
      *(_OWORD *)(a1 + 4720) = xmmword_1C0200DC0;
      *(_QWORD *)(a1 + 4736) = qword_1C0200DD0;
      *(_OWORD *)(a1 + 4816) = Ipv6pDestinationOptionsDemux;
      *(_DWORD *)(a1 + 4724) = 2;
      *(_OWORD *)(a1 + 4832) = *(_OWORD *)&off_1C01C8980;
      *(_OWORD *)(a1 + 4848) = *(_OWORD *)&off_1C01C8990;
      *(_OWORD *)(a1 + 4864) = xmmword_1C01C89A0;
      *(_QWORD *)(a1 + 4880) = 0LL;
      *(_DWORD *)(a1 + 4868) = 2;
      _InterlockedAdd(&IpngpReferenceCount, 1u);
      _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19820), 0x100u);
      return 0LL;
    }
  }
  return result;
}
