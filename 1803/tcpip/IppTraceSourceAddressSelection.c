/*
 * XREFs of IppTraceSourceAddressSelection @ 0x1C016B46C
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x1C003C88C (IppUpdateBestSourceAddress.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qbbbqqqq @ 0x1C016B800 (McTemplateK0qbbbqqqq.c)
 */

void __fastcall IppTraceSourceAddressSelection(__int64 a1, __int64 a2, __int128 *a3, char a4)
{
  __int64 v7; // r15
  __int16 v8; // bp
  UCHAR v9; // al
  int v10; // edx
  int v11; // r8d
  _BYTE v12[128]; // [rsp+60h] [rbp-1A8h] BYREF
  _BYTE v13[128]; // [rsp+E0h] [rbp-128h] BYREF
  _BYTE v14[128]; // [rsp+160h] [rbp-A8h] BYREF

  if ( a2 )
  {
    v7 = **(_QWORD **)(a1 + 8);
    v8 = 2;
    if ( *(int **)(v7 + 40) != &Ipv4Global )
      v8 = 23;
    INETADDR_SETSOCKADDR(v8, (__int64)v14, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    INETADDR_SETSOCKADDR(v8, (__int64)v13, **(__int128 ***)(a2 + 16), scopeid_unspecified.Value, 0);
    INETADDR_SETSOCKADDR(v8, (__int64)v12, a3, scopeid_unspecified.Value, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x200) != 0 )
    {
      v9 = SOCKADDR_SIZE(v8);
      McTemplateK0qbbbqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v10,
        v11,
        v9,
        (__int64)v14,
        (__int64)v13,
        (__int64)v12,
        *(_DWORD *)v7,
        v10,
        v11,
        a4);
    }
  }
}
