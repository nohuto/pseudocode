/*
 * XREFs of Ipv6pStartNextHeaderProcessor @ 0x1C00AD910
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C0014030 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeReassembler @ 0x1C00AAA10 (IppInitializeReassembler.c)
 *     IppInitializeSessionState @ 0x1C00ADD40 (IppInitializeSessionState.c)
 */

__int64 __fastcall Ipv6pStartNextHeaderProcessor(__int64 a1)
{
  __int64 CurrentProcess; // rdi
  __int64 result; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int128 v6; // xmm1

  CurrentProcess = PsGetCurrentProcess(a1);
  result = IppInitializeReassembler((PKSPIN_LOCK)(a1 + 20304));
  if ( (int)result >= 0 )
  {
    v4 = (_QWORD *)(a1 + 544);
    v5 = 261LL;
    do
    {
      *v4 = 0LL;
      *((_DWORD *)v4 - 3) = 1;
      v4 += 8;
      --v5;
    }
    while ( v5 );
    IppInitializeSessionState(&MldSessionState);
    EndpointSessionState = (__int64)&MldSessionState;
    xmmword_1C0206448 = 0LL;
    word_1C02064A8 = 1;
    xmmword_1C0206458 = 0LL;
    word_1C02064B4 = 8;
    qword_1C02064B8 = (__int64)&MldHopByHopOption;
    *(_OWORD *)(a1 + 488) = *(_OWORD *)Ipv6pHopByHopOptionsDemux;
    *(_QWORD *)(a1 + 3136) = Ipv6pDeferredAuthenticateIpv6Header;
    *(_OWORD *)(a1 + 504) = *(_OWORD *)&off_1C01CA810;
    *(_OWORD *)(a1 + 520) = *(_OWORD *)&off_1C01CA820;
    *(_OWORD *)(a1 + 3240) = *(_OWORD *)Ipv6pRoutingHeaderDemux;
    *(_OWORD *)(a1 + 536) = xmmword_1C01CA830;
    *(_DWORD *)(a1 + 532) = 2;
    *(_OWORD *)(a1 + 3256) = *(_OWORD *)&off_1C01CA790;
    *(_OWORD *)(a1 + 3272) = *(_OWORD *)&off_1C01CA7A0;
    *(_OWORD *)(a1 + 3304) = *(_OWORD *)Ipv6FragmentDemux;
    *(_OWORD *)(a1 + 3288) = xmmword_1C01CA7B0;
    *(_DWORD *)(a1 + 3284) = 2;
    *(_OWORD *)(a1 + 3320) = *(_OWORD *)&off_1C01CA850;
    *(_OWORD *)(a1 + 3336) = xmmword_1C01CA860;
    *(_OWORD *)(a1 + 3688) = *(_OWORD *)IpEspDemux;
    *(_OWORD *)(a1 + 3352) = xmmword_1C01CA870;
    *(_DWORD *)(a1 + 3348) = 2;
    *(_OWORD *)(a1 + 3704) = *(_OWORD *)&off_1C01CA650;
    *(_OWORD *)(a1 + 3720) = *(_OWORD *)&off_1C01CA660;
    *(_OWORD *)(a1 + 3752) = *(_OWORD *)IpAhDemux;
    *(_OWORD *)(a1 + 3736) = xmmword_1C01CA670;
    *(_DWORD *)(a1 + 3732) = 2;
    *(_OWORD *)(a1 + 3768) = *(_OWORD *)&off_1C01CA690;
    *(_OWORD *)(a1 + 3784) = *(_OWORD *)&off_1C01CA6A0;
    *(_OWORD *)(a1 + 4264) = *(_OWORD *)&Ipv6pNoHeaderDemux;
    *(_OWORD *)(a1 + 3800) = xmmword_1C01CA6B0;
    *(_DWORD *)(a1 + 3796) = 2;
    *(_OWORD *)(a1 + 4280) = xmmword_1C01CA750;
    *(_OWORD *)(a1 + 4296) = xmmword_1C01CA760;
    *(_OWORD *)(a1 + 4312) = xmmword_1C01CA770;
    *(_DWORD *)(a1 + 4308) = 2;
    result = WfpAleEndpointCreationHandler(
               0LL,
               0x17u,
               2LL,
               58LL,
               CurrentProcess,
               0LL,
               (_SLIST_ENTRY *)&EndpointSessionState,
               0LL,
               (PSLIST_ENTRY *)&qword_1C02050D8);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 4200) = *(_OWORD *)&Icmpv6Demux;
      *(_OWORD *)(a1 + 4216) = xmmword_1C02050B0;
      *(_OWORD *)(a1 + 4232) = xmmword_1C02050C0;
      v6 = unk_1C02050D0;
      *(_OWORD *)(a1 + 4328) = *(_OWORD *)Ipv6pDestinationOptionsDemux;
      *(_OWORD *)(a1 + 4248) = v6;
      *(_DWORD *)(a1 + 4244) = 2;
      *(_OWORD *)(a1 + 4344) = *(_OWORD *)&off_1C01CA7D0;
      *(_OWORD *)(a1 + 4360) = xmmword_1C01CA7E0;
      *(_OWORD *)(a1 + 4376) = xmmword_1C01CA7F0;
      *(_DWORD *)(a1 + 4372) = 2;
      _InterlockedAdd(&IpngpReferenceCount, 1u);
      _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 0x100u);
      return 0LL;
    }
  }
  return result;
}
