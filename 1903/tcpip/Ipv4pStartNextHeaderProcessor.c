/*
 * XREFs of Ipv4pStartNextHeaderProcessor @ 0x1C00ADDA0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C0014030 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeReassembler @ 0x1C00AAA10 (IppInitializeReassembler.c)
 *     IppInitializeSessionState @ 0x1C00ADD40 (IppInitializeSessionState.c)
 */

__int64 __fastcall Ipv4pStartNextHeaderProcessor(__int64 a1)
{
  __int64 CurrentProcess; // rdi
  __int64 result; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int128 v6; // xmm1

  CurrentProcess = PsGetCurrentProcess(a1);
  result = IppInitializeReassembler((PKSPIN_LOCK)(a1 + 20304));
  if ( (int)result >= 0 )
  {
    v4 = 261LL;
    v5 = (_QWORD *)(a1 + 544);
    do
    {
      *v5 = 0LL;
      *((_DWORD *)v5 - 3) = 1;
      v5 += 8;
      --v4;
    }
    while ( v4 );
    result = WfpAleEndpointCreationHandler(
               0LL,
               2u,
               2LL,
               1LL,
               CurrentProcess,
               0LL,
               0LL,
               0LL,
               (PSLIST_ENTRY *)&xmmword_1C0205050 + 1);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 552) = *(_OWORD *)&Icmpv4Demux;
      *(_OWORD *)(a1 + 568) = xmmword_1C0205030;
      *(_OWORD *)(a1 + 584) = xmmword_1C0205040;
      *(_OWORD *)(a1 + 600) = xmmword_1C0205050;
      *(_DWORD *)(a1 + 596) = 2;
      IppInitializeSessionState((__int64)&IgmpSessionState);
      IgmpEndpointSessionState = (__int64)&IgmpSessionState;
      word_1C02065D4 = 4;
      qword_1C02065D8 = (__int64)&IgmpHopByHopOption;
      xmmword_1C0206628 = 0LL;
      xmmword_1C0206638 = 0LL;
      result = WfpAleEndpointCreationHandler(
                 0LL,
                 2u,
                 2LL,
                 2LL,
                 CurrentProcess,
                 0LL,
                 (_SLIST_ENTRY *)&IgmpEndpointSessionState,
                 0LL,
                 (PSLIST_ENTRY *)&xmmword_1C0205090 + 1);
      if ( (int)result >= 0 )
      {
        *(_OWORD *)(a1 + 616) = *(_OWORD *)&IgmpDemux;
        *(_OWORD *)(a1 + 632) = xmmword_1C0205070;
        *(_OWORD *)(a1 + 648) = xmmword_1C0205080;
        v6 = xmmword_1C0205090;
        *(_OWORD *)(a1 + 3240) = *(_OWORD *)&Ipv4pRoutingHeaderDemux;
        *(_QWORD *)(a1 + 512) = Ipv4pDeferredAuthenticateIpv4Header;
        *(_OWORD *)(a1 + 664) = v6;
        *(_DWORD *)(a1 + 660) = 2;
        *(_OWORD *)(a1 + 3256) = xmmword_1C01CA6D0;
        *(_OWORD *)(a1 + 3272) = xmmword_1C01CA6E0;
        *(_OWORD *)(a1 + 3304) = *(_OWORD *)&Ipv4FragmentDemux;
        *(_OWORD *)(a1 + 3288) = xmmword_1C01CA6F0;
        *(_DWORD *)(a1 + 3284) = 2;
        *(_OWORD *)(a1 + 3320) = xmmword_1C01CA710;
        *(_OWORD *)(a1 + 3336) = xmmword_1C01CA720;
        *(_OWORD *)(a1 + 3752) = *(_OWORD *)IpAhDemux;
        *(_OWORD *)(a1 + 3352) = xmmword_1C01CA730;
        *(_DWORD *)(a1 + 3348) = 2;
        *(_OWORD *)(a1 + 3768) = *(_OWORD *)&off_1C01CA690;
        *(_OWORD *)(a1 + 3784) = *(_OWORD *)&off_1C01CA6A0;
        *(_OWORD *)(a1 + 3688) = *(_OWORD *)IpEspDemux;
        *(_OWORD *)(a1 + 3800) = xmmword_1C01CA6B0;
        *(_DWORD *)(a1 + 3796) = 2;
        *(_OWORD *)(a1 + 3704) = *(_OWORD *)&off_1C01CA650;
        *(_OWORD *)(a1 + 3720) = *(_OWORD *)&off_1C01CA660;
        *(_OWORD *)(a1 + 3736) = xmmword_1C01CA670;
        *(_DWORD *)(a1 + 3732) = 2;
        _InterlockedIncrement(&IpngpReferenceCount);
        _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 0x100u);
        return 0LL;
      }
    }
  }
  return result;
}
