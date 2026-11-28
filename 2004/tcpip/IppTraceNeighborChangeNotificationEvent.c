/*
 * XREFs of IppTraceNeighborChangeNotificationEvent @ 0x1C005AAB0
 * Callers:
 *     IppNotifyNeighborChange @ 0x1C005A8F4 (IppNotifyNeighborChange.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C007DFD8 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer @ 0x1C0162868 (McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer.c)
 */

char __fastcall IppTraceNeighborChangeNotificationEvent(__int64 a1, char a2)
{
  char result; // al
  ADDRESS_FAMILY v5; // di
  UCHAR v6; // al
  __int64 v7; // r11
  _DWORD *v8; // rdx
  int v9; // r8d
  __int64 v10; // r10
  _BYTE v11[128]; // [rsp+60h] [rbp-98h] BYREF

  memset(v11, 0, sizeof(v11));
  result = byte_1C0206D4A;
  if ( byte_1C0206D4A < 0 )
  {
    v5 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    result = ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
               v5,
               (unsigned int)v11,
               (int)a1 + 136,
               scopeid_unspecified.0,
               0);
    if ( dword_1C01FECA4 == 1 )
    {
      v6 = SOCKADDR_SIZE(v5);
      return McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (_DWORD)v8,
               v9,
               v6,
               (__int64)v11,
               v9,
               v10,
               *(_DWORD *)(v7 + 8),
               *v8,
               *(_DWORD *)(a1 + 64),
               a2);
    }
  }
  return result;
}
