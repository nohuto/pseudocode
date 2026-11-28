/*
 * XREFs of TcpInspectCompleteTcbSend @ 0x1C00EFA2C
 * Callers:
 *     InetInspectSendComplete @ 0x1C00E9F90 (InetInspectSendComplete.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pzqq @ 0x1C00EEFDC (McTemplateK0pzqq.c)
 */

__int64 __fastcall TcpInspectCompleteTcbSend(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int128 v7; // [rsp+40h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a1 + 108) == 2 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 504) + 304LL) = *(_QWORD *)(a2 + 56);
    *(_WORD *)(a1 + 122) |= 0x800u;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v7 = (unsigned __int64)a1;
      McTemplateK0pzqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SEND_COMPLETE,
        (const GUID *)&v7,
        a1,
        L"inspect",
        *(_DWORD *)(a2 + 56),
        0);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))a2)(*(_QWORD *)(a2 + 8), a3, *(_QWORD *)(a2 + 56));
  }
  return TcpDereferenceTcb(a1);
}
