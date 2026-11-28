/*
 * XREFs of IppLogSourceConstraint @ 0x1C014F7C0
 * Callers:
 *     IppJoinPath @ 0x1C0026090 (IppJoinPath.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qqbqbqq @ 0x1C0151A6C (McTemplateK0qqbqbqq.c)
 */

unsigned __int8 __fastcall IppLogSourceConstraint(__int64 a1, __int128 *a2, __int128 *a3, __int64 a4, char a5)
{
  int v5; // edi
  __int16 v9; // si
  int v10; // r14d
  unsigned __int8 result; // al
  UCHAR v12; // al
  int v13; // r8d
  _BYTE v14[128]; // [rsp+50h] [rbp-128h] BYREF
  _BYTE v15[128]; // [rsp+D0h] [rbp-A8h] BYREF

  LOBYTE(v5) = 0;
  v9 = 2;
  v10 = 0;
  if ( *(int **)(a1 + 40) != &Ipv4Global )
    v9 = 23;
  result = INETADDR_SETSOCKADDR(v9, (__int64)v15, a2, scopeid_unspecified.Value, 0);
  if ( a3 )
  {
    INETADDR_SETSOCKADDR(v9, (__int64)v14, a3, scopeid_unspecified.Value, 0);
    result = SOCKADDR_SIZE(v9);
    v10 = result;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x200) != 0 )
  {
    if ( a4 )
      v5 = *(_DWORD *)(a4 + 8);
    v12 = SOCKADDR_SIZE(v9);
    return McTemplateK0qqbqbqq(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             v12,
             v13,
             *(_DWORD *)a1,
             v12,
             (__int64)v15,
             v10,
             (__int64)v14,
             v5,
             a5);
  }
  return result;
}
