/*
 * XREFs of TcpTcbEcnProcessEce @ 0x1C0049068
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqqq @ 0x1C014D110 (McTemplateK0pqqqqqqq.c)
 *     TcpCcmEcnEcho @ 0x1C014DD0C (TcpCcmEcnEcho.c)
 */

char __fastcall TcpTcbEcnProcessEce(__int64 a1, int a2, unsigned __int8 a3)
{
  char v3; // di
  int v5; // eax
  int v6; // eax
  int v8; // [rsp+20h] [rbp-68h]
  int v9; // [rsp+28h] [rbp-60h]
  int v10; // [rsp+30h] [rbp-58h]
  _QWORD v11[2]; // [rsp+60h] [rbp-28h] BYREF

  v3 = a2;
  LOBYTE(v5) = (a3 >> 6) & ((*(_DWORD *)(a1 + 644) & 0x2000) != 0);
  if ( (_BYTE)v5 )
  {
    v5 = a2 - *(_DWORD *)(a1 + 652);
    if ( v5 > 0 )
    {
      LOBYTE(v5) = TcpCcmEcnEcho(a1, (unsigned int)(a2 - *(_DWORD *)(a1 + 124)));
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
        && (byte_1C020ACB2 & 0x10) != 0 )
      {
        v6 = *(_DWORD *)(a1 + 164);
        v11[1] = 0LL;
        v10 = *(_DWORD *)(a1 + 124);
        v9 = *(_DWORD *)(a1 + 196);
        v8 = *(_DWORD *)(a1 + 192);
        v11[0] = a1;
        LOBYTE(v5) = McTemplateK0pqqqqqqq(
                       (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                       (unsigned int)&TCP_DATA_TRANSFER_ECN,
                       (unsigned int)v11,
                       a1,
                       v8,
                       v9,
                       v10,
                       v6,
                       v3,
                       0,
                       0);
      }
    }
  }
  return v5;
}
