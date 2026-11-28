/*
 * XREFs of IppLogSourceConstraint @ 0x1C017DC6C
 * Callers:
 *     IppJoinPath @ 0x1C0070070 (IppJoinPath.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qqbr1qbr3qq @ 0x1C017F804 (McTemplateK0qqbr1qbr3qq.c)
 */

unsigned __int8 __fastcall IppLogSourceConstraint(__int64 a1, __int128 *a2, __int128 *a3, __int64 a4, char a5)
{
  int v9; // esi
  int v10; // r15d
  __int16 v11; // bp
  unsigned __int8 result; // al
  UCHAR v13; // al
  int v14; // r8d
  _BYTE v15[128]; // [rsp+50h] [rbp-138h] BYREF
  _BYTE v16[128]; // [rsp+D0h] [rbp-B8h] BYREF

  memset(v15, 0, sizeof(v15));
  memset(v16, 0, sizeof(v16));
  LOBYTE(v9) = 0;
  v10 = 0;
  v11 = 2;
  if ( *(char **)(a1 + 40) != Ipv4Global )
    v11 = 23;
  result = INETADDR_SETSOCKADDR(v11, (__int64)v16, a2, scopeid_unspecified.Value, 0);
  if ( a3 )
  {
    INETADDR_SETSOCKADDR(v11, (__int64)v15, a3, scopeid_unspecified.Value, 0);
    result = SOCKADDR_SIZE(v11);
    v10 = result;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC95 & 2) != 0 )
  {
    if ( a4 )
      v9 = *(_DWORD *)(a4 + 8);
    v13 = SOCKADDR_SIZE(v11);
    return McTemplateK0qqbr1qbr3qq(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             v13,
             v14,
             *(_DWORD *)a1,
             v13,
             (__int64)v16,
             v10,
             (__int64)v15,
             v9,
             a5);
  }
  return result;
}
