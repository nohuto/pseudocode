/*
 * XREFs of Ipv4pStartNextHeaderProcessor @ 0x1C00BEAD0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C001BCB0 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeReassembler @ 0x1C00BB6BC (IppInitializeReassembler.c)
 *     IppInitializeSessionState @ 0x1C00BEA70 (IppInitializeSessionState.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall Ipv4pStartNextHeaderProcessor(__int64 a1)
{
  __int64 CurrentProcess; // rdi
  __int64 result; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rax

  CurrentProcess = PsGetCurrentProcess(a1);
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
               2,
               2,
               1,
               CurrentProcess,
               0LL,
               0LL,
               0LL,
               (PSLIST_ENTRY *)&qword_1C02010A0);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 568) = Icmpv4Demux;
      *(_OWORD *)(a1 + 584) = *(_OWORD *)&off_1C0201070;
      *(_OWORD *)(a1 + 600) = xmmword_1C0201080;
      *(_OWORD *)(a1 + 616) = xmmword_1C0201090;
      *(_QWORD *)(a1 + 632) = qword_1C02010A0;
      *(_DWORD *)(a1 + 620) = 2;
      IppInitializeSessionState((__int64)&IgmpSessionState);
      word_1C02026F4 = 4;
      qword_1C02026F8 = (__int64)&IgmpHopByHopOption;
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
                 (PSLIST_ENTRY *)&qword_1C02010F0);
      if ( (int)result >= 0 )
      {
        *(_OWORD *)(a1 + 640) = IgmpDemux;
        *(_OWORD *)(a1 + 656) = xmmword_1C02010C0;
        *(_OWORD *)(a1 + 672) = xmmword_1C02010D0;
        *(_OWORD *)(a1 + 688) = xmmword_1C02010E0;
        *(_QWORD *)(a1 + 704) = qword_1C02010F0;
        *(_OWORD *)(a1 + 3592) = Ipv4pRoutingHeaderDemux;
        *(_DWORD *)(a1 + 692) = 2;
        *(_OWORD *)(a1 + 3608) = xmmword_1C01C6B00;
        *(_QWORD *)(a1 + 528) = Ipv4pDeferredAuthenticateIpv4Header;
        *(_OWORD *)(a1 + 3624) = xmmword_1C01C6B10;
        *(_OWORD *)(a1 + 3640) = xmmword_1C01C6B20;
        *(_QWORD *)(a1 + 3656) = 0LL;
        *(_OWORD *)(a1 + 3664) = Ipv4FragmentDemux;
        *(_DWORD *)(a1 + 3644) = 2;
        *(_OWORD *)(a1 + 3680) = xmmword_1C01C6B50;
        *(_OWORD *)(a1 + 3696) = xmmword_1C01C6B60;
        *(_OWORD *)(a1 + 3712) = xmmword_1C01C6B70;
        *(_QWORD *)(a1 + 3728) = 0LL;
        *(_OWORD *)(a1 + 4168) = IpAhDemux;
        *(_DWORD *)(a1 + 3716) = 2;
        *(_OWORD *)(a1 + 4184) = *(_OWORD *)&off_1C01C6AB0;
        *(_OWORD *)(a1 + 4200) = unk_1C01C6AC0;
        *(_OWORD *)(a1 + 4216) = xmmword_1C01C6AD0;
        *(_QWORD *)(a1 + 4232) = 0LL;
        *(_OWORD *)(a1 + 4096) = IpEspDemux;
        *(_DWORD *)(a1 + 4220) = 2;
        *(_OWORD *)(a1 + 4112) = *(_OWORD *)off_1C01C6A60;
        *(_OWORD *)(a1 + 4128) = unk_1C01C6A70;
        *(_OWORD *)(a1 + 4144) = xmmword_1C01C6A80;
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
