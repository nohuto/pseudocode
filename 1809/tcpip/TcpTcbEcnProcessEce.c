/*
 * XREFs of TcpTcbEcnProcessEce @ 0x1C0093E78
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpCcmNotifyEvent @ 0x1C0029240 (TcpCcmNotifyEvent.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqqq @ 0x1C014A960 (McTemplateK0pqqqqqqq.c)
 */

char __fastcall TcpTcbEcnProcessEce(__int64 a1, int a2, unsigned __int8 a3)
{
  char v3; // di
  int v5; // eax
  _QWORD v7[2]; // [rsp+60h] [rbp-28h] BYREF

  v3 = a2;
  LOBYTE(v5) = (a3 >> 6) & ((*(_DWORD *)(a1 + 692) & 0x2000) != 0);
  if ( (_BYTE)v5 )
  {
    v5 = a2 - *(_DWORD *)(a1 + 700);
    if ( v5 > 0 )
    {
      LOBYTE(v5) = TcpCcmNotifyEvent(a1, 6u, a2 - *(_DWORD *)(a1 + 124), *(_DWORD *)(a1 + 124), 0);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
        && (byte_1C0206F32 & 0x10) != 0 )
      {
        v7[0] = a1;
        v7[1] = 0LL;
        LOBYTE(v5) = McTemplateK0pqqqqqqq(
                       (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                       (unsigned int)&TCP_DATA_TRANSFER_ECN,
                       (unsigned int)v7,
                       a1,
                       *(_DWORD *)(a1 + 192),
                       *(_DWORD *)(a1 + 196),
                       *(_DWORD *)(a1 + 124),
                       *(_DWORD *)(a1 + 164),
                       v3,
                       0,
                       0);
      }
    }
  }
  return v5;
}
