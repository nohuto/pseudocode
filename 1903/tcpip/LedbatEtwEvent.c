/*
 * XREFs of LedbatEtwEvent @ 0x1C014A1AC
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002CDC4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpRetransmitTcbSend @ 0x1C0056678 (TcpRetransmitTcbSend.c)
 *     TcpCcmSpuriousTimeout @ 0x1C00BAB30 (TcpCcmSpuriousTimeout.c)
 *     LedbatCumulativeAck @ 0x1C0149D7C (LedbatCumulativeAck.c)
 *     LedbatDuplicateAck @ 0x1C014A088 (LedbatDuplicateAck.c)
 *     LedbatEcnEcho @ 0x1C014A140 (LedbatEcnEcho.c)
 *     LedbatManageSlowDownEntry @ 0x1C014A2B8 (LedbatManageSlowDownEntry.c)
 *     LedbatRttSample @ 0x1C014A394 (LedbatRttSample.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqqqqhhqd @ 0x1C014A60C (McTemplateK0pqqqqhhqd.c)
 */

__int64 __fastcall LedbatEtwEvent(__int16 *a1, char a2, unsigned __int64 a3)
{
  __int16 *v4; // r10
  __int64 v5; // r8
  int v6; // r8d
  __int64 result; // rax
  __int64 v8; // [rsp+60h] [rbp-28h] BYREF

  if ( (byte_1C020AC99 & 0x40) != 0 )
  {
    v4 = a1 - 104;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (!TcpipTraceFiltersExist || (v4[321] & 0x200) != 0) )
    {
      v5 = *((int *)a1 + 4);
      if ( (_DWORD)v5 && *((_QWORD *)a1 + 3) + v5 > a3 )
        v6 = *((_DWORD *)a1 + 6) + v5 - a3;
      else
        LOBYTE(v6) = 0;
      return McTemplateK0pqqqqhhqd(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               100 * *a1 % a1[10],
               (unsigned int)&v8,
               (_DWORD)v4,
               a2,
               *((_DWORD *)v4 + 48),
               *((_DWORD *)v4 + 49),
               *((_DWORD *)v4 + 37),
               a1[2],
               a1[1],
               v6,
               100 * *a1 / a1[10],
               v4,
               0LL);
    }
  }
  return result;
}
