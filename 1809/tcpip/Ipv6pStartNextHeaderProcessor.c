/*
 * XREFs of Ipv6pStartNextHeaderProcessor @ 0x1C00BE5B0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C001BCB0 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeReassembler @ 0x1C00BB6BC (IppInitializeReassembler.c)
 *     IppInitializeSessionState @ 0x1C00BEA70 (IppInitializeSessionState.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall Ipv6pStartNextHeaderProcessor(__int64 a1)
{
  __int64 CurrentProcess; // rdi
  __int64 result; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx

  CurrentProcess = PsGetCurrentProcess(a1);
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
    IppInitializeSessionState(&MldSessionState);
    word_1C02025C8 = 1;
    word_1C02025D4 = 8;
    qword_1C02025D8 = (__int64)&MldHopByHopOption;
    memset(&EndpointSessionState, 0, 0x28uLL);
    EndpointSessionState = (__int64)&MldSessionState;
    *(_OWORD *)(a1 + 496) = Ipv6pHopByHopOptionsDemux;
    *(_QWORD *)(a1 + 3480) = Ipv6pDeferredAuthenticateIpv6Header;
    *(_OWORD *)(a1 + 512) = *(_OWORD *)&off_1C01C6C90;
    *(_OWORD *)(a1 + 528) = *(_OWORD *)&off_1C01C6CA0;
    *(_OWORD *)(a1 + 544) = xmmword_1C01C6CB0;
    *(_QWORD *)(a1 + 560) = 0LL;
    *(_OWORD *)(a1 + 3592) = Ipv6pRoutingHeaderDemux;
    *(_DWORD *)(a1 + 548) = 2;
    *(_OWORD *)(a1 + 3608) = *(_OWORD *)&off_1C01C6BF0;
    *(_OWORD *)(a1 + 3624) = *(_OWORD *)&off_1C01C6C00;
    *(_OWORD *)(a1 + 3640) = xmmword_1C01C6C10;
    *(_QWORD *)(a1 + 3656) = 0LL;
    *(_OWORD *)(a1 + 3664) = Ipv6FragmentDemux;
    *(_DWORD *)(a1 + 3644) = 2;
    *(_OWORD *)(a1 + 3680) = *(_OWORD *)&off_1C01C6CE0;
    *(_OWORD *)(a1 + 3696) = xmmword_1C01C6CF0;
    *(_OWORD *)(a1 + 3712) = xmmword_1C01C6D00;
    *(_QWORD *)(a1 + 3728) = 0LL;
    *(_OWORD *)(a1 + 4096) = IpEspDemux;
    *(_DWORD *)(a1 + 3716) = 2;
    *(_OWORD *)(a1 + 4112) = *(_OWORD *)off_1C01C6A60;
    *(_OWORD *)(a1 + 4128) = unk_1C01C6A70;
    *(_OWORD *)(a1 + 4144) = xmmword_1C01C6A80;
    *(_QWORD *)(a1 + 4160) = 0LL;
    *(_OWORD *)(a1 + 4168) = IpAhDemux;
    *(_DWORD *)(a1 + 4148) = 2;
    *(_OWORD *)(a1 + 4184) = *(_OWORD *)&off_1C01C6AB0;
    *(_OWORD *)(a1 + 4200) = unk_1C01C6AC0;
    *(_OWORD *)(a1 + 4216) = xmmword_1C01C6AD0;
    *(_QWORD *)(a1 + 4232) = 0LL;
    *(_OWORD *)(a1 + 4744) = Ipv6pNoHeaderDemux;
    *(_DWORD *)(a1 + 4220) = 2;
    *(_OWORD *)(a1 + 4760) = xmmword_1C01C6BA0;
    *(_OWORD *)(a1 + 4776) = xmmword_1C01C6BB0;
    *(_OWORD *)(a1 + 4792) = xmmword_1C01C6BC0;
    *(_QWORD *)(a1 + 4808) = 0LL;
    *(_DWORD *)(a1 + 4796) = 2;
    result = WfpAleEndpointCreationHandler(
               0LL,
               23,
               2,
               58,
               CurrentProcess,
               0LL,
               (_SLIST_ENTRY *)&EndpointSessionState,
               0LL,
               (PSLIST_ENTRY *)&qword_1C0201140);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 4672) = Icmpv6Demux;
      *(_OWORD *)(a1 + 4688) = *(_OWORD *)&off_1C0201110;
      *(_OWORD *)(a1 + 4704) = xmmword_1C0201120;
      *(_OWORD *)(a1 + 4720) = xmmword_1C0201130;
      *(_QWORD *)(a1 + 4736) = qword_1C0201140;
      *(_OWORD *)(a1 + 4816) = Ipv6pDestinationOptionsDemux;
      *(_DWORD *)(a1 + 4724) = 2;
      *(_OWORD *)(a1 + 4832) = *(_OWORD *)&off_1C01C6C40;
      *(_OWORD *)(a1 + 4848) = *(_OWORD *)&off_1C01C6C50;
      *(_OWORD *)(a1 + 4864) = xmmword_1C01C6C60;
      *(_QWORD *)(a1 + 4880) = 0LL;
      *(_DWORD *)(a1 + 4868) = 2;
      _InterlockedAdd(&IpngpReferenceCount, 1u);
      _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19820), 0x100u);
      return 0LL;
    }
  }
  return result;
}
