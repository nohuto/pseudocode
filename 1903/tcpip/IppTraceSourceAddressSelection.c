/*
 * XREFs of IppTraceSourceAddressSelection @ 0x1C01955F4
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x1C00725E0 (IppUpdateBestSourceAddress.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qbr0br0br0qqqq @ 0x1C01959CC (McTemplateK0qbr0br0br0qqqq.c)
 */

__int64 __fastcall IppTraceSourceAddressSelection(__int64 a1, __int64 a2, __int128 *a3, char a4)
{
  __int64 result; // rax
  __int16 v9; // si
  __int64 v10; // r14
  UCHAR v11; // al
  int v12; // edx
  int v13; // r8d
  _BYTE v14[128]; // [rsp+60h] [rbp-1A8h] BYREF
  _BYTE v15[128]; // [rsp+E0h] [rbp-128h] BYREF
  _BYTE v16[128]; // [rsp+160h] [rbp-A8h] BYREF

  memset(v16, 0, sizeof(v16));
  memset(v15, 0, sizeof(v15));
  result = (__int64)memset(v14, 0, sizeof(v14));
  if ( a2 )
  {
    v9 = 2;
    v10 = **(_QWORD **)(a1 + 8);
    if ( *(char **)(v10 + 40) != Ipv4Global )
      v9 = 23;
    INETADDR_SETSOCKADDR(v9, (__int64)v16, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    INETADDR_SETSOCKADDR(v9, (__int64)v15, **(__int128 ***)(a2 + 16), scopeid_unspecified.Value, 0);
    result = INETADDR_SETSOCKADDR(v9, (__int64)v14, a3, scopeid_unspecified.Value, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC95 & 2) != 0 )
    {
      v11 = SOCKADDR_SIZE(v9);
      return McTemplateK0qbr0br0br0qqqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               v12,
               v13,
               v11,
               (__int64)v16,
               (__int64)v15,
               (__int64)v14,
               *(_DWORD *)v10,
               v12,
               v13,
               a4);
    }
  }
  return result;
}
