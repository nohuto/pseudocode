/*
 * XREFs of Ipv4pStartNextHeaderProcessor @ 0x1C0190EE0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C001B9F0 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeSessionState @ 0x1C0160F54 (IppInitializeSessionState.c)
 *     IppInitializeReassembler @ 0x1C0178ADC (IppInitializeReassembler.c)
 */

__int64 __fastcall Ipv4pStartNextHeaderProcessor(__int64 a1)
{
  struct _KPROCESS *CurrentProcess; // rdi
  __int64 result; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rax

  CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(a1);
  result = IppInitializeReassembler((PKSPIN_LOCK)(a1 + 22408));
  if ( (int)result >= 0 )
  {
    v4 = 261LL;
    v5 = (_QWORD *)(a1 + 560);
    do
    {
      *v5 = 0LL;
      *((_DWORD *)v5 - 3) = 1;
      v5 += 9;
      --v4;
    }
    while ( v4 );
    result = WfpAleEndpointCreationHandler(
               0LL,
               2u,
               2,
               1,
               CurrentProcess,
               0LL,
               0LL,
               0LL,
               (PSLIST_ENTRY *)&qword_1C0200FD0);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 568) = Icmpv4Demux;
      *(_OWORD *)(a1 + 584) = *(_OWORD *)&off_1C0200FA0;
      *(_OWORD *)(a1 + 600) = xmmword_1C0200FB0;
      *(_OWORD *)(a1 + 616) = xmmword_1C0200FC0;
      *(_QWORD *)(a1 + 632) = qword_1C0200FD0;
      *(_DWORD *)(a1 + 620) = 2;
      IppInitializeSessionState((__int64)&IgmpSessionState);
      IgmpEndpointSessionState = (__int64)&IgmpSessionState;
      word_1C0204774 = 4;
      qword_1C0204778 = (__int64)&IgmpHopByHopOption;
      xmmword_1C0204708 = 0LL;
      xmmword_1C0204718 = 0LL;
      result = WfpAleEndpointCreationHandler(
                 0LL,
                 2u,
                 2,
                 2,
                 CurrentProcess,
                 0LL,
                 (_SLIST_ENTRY *)&IgmpEndpointSessionState,
                 0LL,
                 (PSLIST_ENTRY *)&qword_1C0202940);
      if ( (int)result >= 0 )
      {
        *(_OWORD *)(a1 + 640) = IgmpDemux;
        *(_OWORD *)(a1 + 656) = xmmword_1C0202910;
        *(_OWORD *)(a1 + 672) = xmmword_1C0202920;
        *(_OWORD *)(a1 + 688) = xmmword_1C0202930;
        *(_QWORD *)(a1 + 704) = qword_1C0202940;
        *(_OWORD *)(a1 + 3592) = Ipv4pRoutingHeaderDemux;
        *(_DWORD *)(a1 + 692) = 2;
        *(_OWORD *)(a1 + 3608) = xmmword_1C01C8890;
        *(_QWORD *)(a1 + 528) = Ipv4pDeferredAuthenticateIpv4Header;
        *(_OWORD *)(a1 + 3624) = xmmword_1C01C88A0;
        *(_OWORD *)(a1 + 3640) = xmmword_1C01C88B0;
        *(_QWORD *)(a1 + 3656) = 0LL;
        *(_OWORD *)(a1 + 3664) = Ipv4FragmentDemux;
        *(_DWORD *)(a1 + 3644) = 2;
        *(_OWORD *)(a1 + 3680) = xmmword_1C01C88E0;
        *(_OWORD *)(a1 + 3696) = xmmword_1C01C88F0;
        *(_OWORD *)(a1 + 3712) = xmmword_1C01C8900;
        *(_QWORD *)(a1 + 3728) = 0LL;
        *(_OWORD *)(a1 + 4168) = IpAhDemux;
        *(_DWORD *)(a1 + 3716) = 2;
        *(_OWORD *)(a1 + 4184) = *(_OWORD *)&off_1C01C83B0;
        *(_OWORD *)(a1 + 4200) = unk_1C01C83C0;
        *(_OWORD *)(a1 + 4216) = xmmword_1C01C83D0;
        *(_QWORD *)(a1 + 4232) = 0LL;
        *(_OWORD *)(a1 + 4096) = IpEspDemux;
        *(_DWORD *)(a1 + 4220) = 2;
        *(_OWORD *)(a1 + 4112) = *(_OWORD *)off_1C01C8360;
        *(_OWORD *)(a1 + 4128) = unk_1C01C8370;
        *(_OWORD *)(a1 + 4144) = xmmword_1C01C8380;
        *(_QWORD *)(a1 + 4160) = 0LL;
        *(_DWORD *)(a1 + 4148) = 2;
        _InterlockedIncrement(&IpngpReferenceCount);
        _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19820), 0x100u);
        return 0LL;
      }
    }
  }
  return result;
}
