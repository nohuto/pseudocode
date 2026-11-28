/*
 * XREFs of IppTraceDisconnectInterface @ 0x1C01543F4
 * Callers:
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C014FDC0 (IpSetAllDisconnectInterfaceParameters.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C007DFD8 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0qbr0qqqq_EtwWriteTransfer @ 0x1C0154CC8 (McTemplateK0qbr0qqqq_EtwWriteTransfer.c)
 */

void __fastcall IppTraceDisconnectInterface(__int64 a1, char a2, char a3)
{
  __int16 v6; // bp
  UCHAR v7; // al
  _DWORD *v8; // r10
  __int64 v9; // r11
  int v10; // edx
  int v11; // r8d
  _BYTE v12[128]; // [rsp+50h] [rbp-98h] BYREF

  if ( (byte_1C0206D48 & 4) != 0 )
  {
    memset(v12, 0, sizeof(v12));
    v6 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    INETADDR_SETSOCKADDR(v6, (__int64)v12, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( dword_1C01FECA4 == 1 )
    {
      v7 = SOCKADDR_SIZE(v6);
      McTemplateK0qbr0qqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v10,
        v11,
        v7,
        (__int64)v12,
        *(_DWORD *)(v9 + 8),
        *v8,
        a2,
        a3);
    }
  }
}
