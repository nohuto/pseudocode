/*
 * XREFs of Ipv4pStartNextHeaderProcessor @ 0x1C0180110
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C00540E8 (WfpAleEndpointCreationHandler.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppInitializeSessionState @ 0x1C01568E8 (IppInitializeSessionState.c)
 *     IppInitializeReassembler @ 0x1C016A770 (IppInitializeReassembler.c)
 */

__int64 __fastcall Ipv4pStartNextHeaderProcessor(__int64 a1)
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
    result = WfpAleEndpointCreationHandler(
               0LL,
               2,
               2,
               1,
               CurrentProcess,
               0LL,
               0LL,
               0LL,
               (PSLIST_ENTRY *)&qword_1C01E2038);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 568) = *(_OWORD *)&Icmpv4Demux;
      *(_OWORD *)(a1 + 584) = xmmword_1C01E2010;
      *(_OWORD *)(a1 + 600) = xmmword_1C01E2020;
      *(_OWORD *)(a1 + 616) = unk_1C01E2030;
      *(_DWORD *)(a1 + 612) = 2;
      IppInitializeSessionState((__int64)&IgmpSessionState);
      word_1C01E5854 = 4;
      qword_1C01E5858 = (__int64)&IgmpHopByHopOption;
      memset(&IgmpEndpointSessionState, 0, 0x28uLL);
      IgmpEndpointSessionState = (__int64)&IgmpSessionState;
      result = WfpAleEndpointCreationHandler(
                 0LL,
                 2,
                 2,
                 2,
                 CurrentProcess,
                 0LL,
                 (_SLIST_ENTRY *)&IgmpEndpointSessionState,
                 0LL,
                 (PSLIST_ENTRY *)&qword_1C01E1E08);
      if ( (int)result >= 0 )
      {
        *(_OWORD *)(a1 + 632) = *(_OWORD *)&IgmpDemux;
        *(_OWORD *)(a1 + 648) = xmmword_1C01E1DE0;
        *(_OWORD *)(a1 + 664) = xmmword_1C01E1DF0;
        v6 = unk_1C01E1E00;
        *(_OWORD *)(a1 + 3256) = *(_OWORD *)&Ipv4pRoutingHeaderDemux;
        *(_QWORD *)(a1 + 528) = Ipv4pDeferredAuthenticateIpv4Header;
        *(_OWORD *)(a1 + 680) = v6;
        *(_DWORD *)(a1 + 676) = 2;
        *(_OWORD *)(a1 + 3272) = xmmword_1C01AF730;
        *(_OWORD *)(a1 + 3288) = xmmword_1C01AF740;
        *(_OWORD *)(a1 + 3320) = *(_OWORD *)&Ipv4FragmentDemux;
        *(_OWORD *)(a1 + 3304) = xmmword_1C01AF750;
        *(_DWORD *)(a1 + 3300) = 2;
        *(_OWORD *)(a1 + 3336) = xmmword_1C01AF770;
        *(_OWORD *)(a1 + 3352) = xmmword_1C01AF780;
        *(_OWORD *)(a1 + 3768) = *(_OWORD *)IpAhDemux;
        *(_OWORD *)(a1 + 3368) = xmmword_1C01AF790;
        *(_DWORD *)(a1 + 3364) = 2;
        *(_OWORD *)(a1 + 3784) = *(_OWORD *)&off_1C01AF260;
        *(_OWORD *)(a1 + 3800) = *(_OWORD *)&off_1C01AF270;
        *(_OWORD *)(a1 + 3704) = *(_OWORD *)IpEspDemux;
        *(_OWORD *)(a1 + 3816) = xmmword_1C01AF280;
        *(_DWORD *)(a1 + 3812) = 2;
        *(_OWORD *)(a1 + 3720) = *(_OWORD *)&off_1C01AF220;
        *(_OWORD *)(a1 + 3736) = *(_OWORD *)&off_1C01AF230;
        *(_OWORD *)(a1 + 3752) = xmmword_1C01AF240;
        *(_DWORD *)(a1 + 3748) = 2;
        _InterlockedIncrement(&IpngpReferenceCount);
        _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17724), 0x100u);
        return 0LL;
      }
    }
  }
  return result;
}
