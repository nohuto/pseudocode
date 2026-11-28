/*
 * XREFs of IppTraceAddressChangeNotificationEvent @ 0x1C008CBB4
 * Callers:
 *     IppNotifyAddressChange @ 0x1C008CAF8 (IppNotifyAddressChange.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C000614C (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0qbr0qqsq_EtwWriteTransfer @ 0x1C016788C (McTemplateK0qbr0qqsq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppTraceAddressChangeNotificationEvent(__int64 a1, char a2)
{
  __int64 result; // rax
  __int16 v5; // di
  UCHAR v6; // al
  __int64 v7; // r11
  __int64 v8; // rdx
  _DWORD *v9; // r8
  _BYTE v10[128]; // [rsp+50h] [rbp-98h] BYREF

  result = (__int64)memset(v10, 0, sizeof(v10));
  if ( (byte_1C0208D8A & 0x40) != 0 )
  {
    v5 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    result = INETADDR_SETSOCKADDR(v5, (__int64)v10, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( dword_1C0200D24 == 1 )
    {
      v6 = SOCKADDR_SIZE(v5);
      return McTemplateK0qbr0qqsq_EtwWriteTransfer(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               v8,
               (_DWORD)v9,
               v6,
               (__int64)v10,
               *(_DWORD *)(v7 + 8),
               *v9,
               *(_QWORD *)(v8 + 8),
               a2);
    }
  }
  return result;
}
