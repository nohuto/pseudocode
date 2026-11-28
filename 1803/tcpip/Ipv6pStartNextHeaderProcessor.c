/*
 * XREFs of Ipv6pStartNextHeaderProcessor @ 0x1C0189360
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C00540E8 (WfpAleEndpointCreationHandler.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppInitializeSessionState @ 0x1C01568E8 (IppInitializeSessionState.c)
 *     IppInitializeReassembler @ 0x1C016A770 (IppInitializeReassembler.c)
 */

__int64 __fastcall Ipv6pStartNextHeaderProcessor(__int64 a1)
{
  struct _KPROCESS *CurrentProcess; // rdi
  __int64 result; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int128 v6; // xmm1

  CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(a1);
  result = IppInitializeReassembler((PKSPIN_LOCK)(a1 + 20416));
  if ( (int)result >= 0 )
  {
    v4 = (_QWORD *)(a1 + 560);
    v5 = 261LL;
    do
    {
      *v4 = 0LL;
      *((_DWORD *)v4 - 3) = 1;
      v4 += 8;
      --v5;
    }
    while ( v5 );
    IppInitializeSessionState((__int64)&MldSessionState);
    word_1C01E5788 = 1;
    word_1C01E5794 = 8;
    qword_1C01E5798 = (__int64)&MldHopByHopOption;
    memset(&EndpointSessionState, 0, 0x28uLL);
    EndpointSessionState = (__int64)&MldSessionState;
    *(_OWORD *)(a1 + 504) = *(_OWORD *)Ipv6pHopByHopOptionsDemux;
    *(_QWORD *)(a1 + 3152) = Ipv6pDeferredAuthenticateIpv6Header;
    *(_OWORD *)(a1 + 520) = *(_OWORD *)&off_1C01AF870;
    *(_OWORD *)(a1 + 536) = *(_OWORD *)&off_1C01AF880;
    *(_OWORD *)(a1 + 3256) = *(_OWORD *)Ipv6pRoutingHeaderDemux;
    *(_OWORD *)(a1 + 552) = xmmword_1C01AF890;
    *(_DWORD *)(a1 + 548) = 2;
    *(_OWORD *)(a1 + 3272) = *(_OWORD *)&off_1C01AF7F0;
    *(_OWORD *)(a1 + 3288) = *(_OWORD *)&off_1C01AF800;
    *(_OWORD *)(a1 + 3320) = *(_OWORD *)Ipv6FragmentDemux;
    *(_OWORD *)(a1 + 3304) = xmmword_1C01AF810;
    *(_DWORD *)(a1 + 3300) = 2;
    *(_OWORD *)(a1 + 3336) = *(_OWORD *)&off_1C01AF8B0;
    *(_OWORD *)(a1 + 3352) = xmmword_1C01AF8C0;
    *(_OWORD *)(a1 + 3704) = *(_OWORD *)IpEspDemux;
    *(_OWORD *)(a1 + 3368) = xmmword_1C01AF8D0;
    *(_DWORD *)(a1 + 3364) = 2;
    *(_OWORD *)(a1 + 3720) = *(_OWORD *)&off_1C01AF220;
    *(_OWORD *)(a1 + 3736) = *(_OWORD *)&off_1C01AF230;
    *(_OWORD *)(a1 + 3768) = *(_OWORD *)IpAhDemux;
    *(_OWORD *)(a1 + 3752) = xmmword_1C01AF240;
    *(_DWORD *)(a1 + 3748) = 2;
    *(_OWORD *)(a1 + 3784) = *(_OWORD *)&off_1C01AF260;
    *(_OWORD *)(a1 + 3800) = *(_OWORD *)&off_1C01AF270;
    *(_OWORD *)(a1 + 4280) = *(_OWORD *)&Ipv6pNoHeaderDemux;
    *(_OWORD *)(a1 + 3816) = xmmword_1C01AF280;
    *(_DWORD *)(a1 + 3812) = 2;
    *(_OWORD *)(a1 + 4296) = xmmword_1C01AF7B0;
    *(_OWORD *)(a1 + 4312) = xmmword_1C01AF7C0;
    *(_OWORD *)(a1 + 4328) = xmmword_1C01AF7D0;
    *(_DWORD *)(a1 + 4324) = 2;
    result = WfpAleEndpointCreationHandler(
               0LL,
               23,
               2,
               58,
               CurrentProcess,
               0LL,
               (_SLIST_ENTRY *)&EndpointSessionState,
               0LL,
               (PSLIST_ENTRY *)&qword_1C01E1E48);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 4216) = *(_OWORD *)&Icmpv6Demux;
      *(_OWORD *)(a1 + 4232) = xmmword_1C01E1E20;
      *(_OWORD *)(a1 + 4248) = xmmword_1C01E1E30;
      v6 = unk_1C01E1E40;
      *(_OWORD *)(a1 + 4344) = *(_OWORD *)Ipv6pDestinationOptionsDemux;
      *(_OWORD *)(a1 + 4264) = v6;
      *(_DWORD *)(a1 + 4260) = 2;
      *(_OWORD *)(a1 + 4360) = *(_OWORD *)&off_1C01AF830;
      *(_OWORD *)(a1 + 4376) = xmmword_1C01AF840;
      *(_OWORD *)(a1 + 4392) = xmmword_1C01AF850;
      *(_DWORD *)(a1 + 4388) = 2;
      _InterlockedAdd(&IpngpReferenceCount, 1u);
      _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17724), 0x100u);
      return 0LL;
    }
  }
  return result;
}
