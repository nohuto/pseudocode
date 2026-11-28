/*
 * XREFs of TcpSwsTimeout @ 0x1C010776C
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0053C30 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C000912C (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0pqpqqp_EtwWriteTransfer @ 0x1C00FE0EC (McTemplateK0pqpqqp_EtwWriteTransfer.c)
 */

void __fastcall TcpSwsTimeout(__int64 a1)
{
  GUID v2; // [rsp+50h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 692) &= ~0x80u;
  if ( dword_1C0200D24 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0208D82 & 2) != 0 )
  {
    *(_QWORD *)v2.Data4 = 0LL;
    *(_QWORD *)&v2.Data1 = a1;
    McTemplateK0pqpqqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_SWS_AVOIDANCE_END,
      &v2,
      a1,
      0,
      0LL,
      0,
      0,
      0LL);
  }
  *(_DWORD *)(a1 + 116) |= 0x84000u;
  TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
}
