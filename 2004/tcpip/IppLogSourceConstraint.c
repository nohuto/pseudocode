/*
 * XREFs of IppLogSourceConstraint @ 0x1C015912C
 * Callers:
 *     IppJoinPath @ 0x1C003E440 (IppJoinPath.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C007DFD8 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0qqbr1qbr3qq_EtwWriteTransfer @ 0x1C015B430 (McTemplateK0qqbr1qbr3qq_EtwWriteTransfer.c)
 */

unsigned __int8 __fastcall IppLogSourceConstraint(__int64 a1, __int128 *a2, __int128 *a3, __int64 a4, char a5)
{
  int v9; // edi
  int v10; // r14d
  __int16 v11; // si
  unsigned __int8 result; // al
  int v13; // r11d
  UCHAR v14; // al
  int v15; // r8d
  _BYTE v16[128]; // [rsp+50h] [rbp-138h] BYREF
  _BYTE v17[128]; // [rsp+D0h] [rbp-B8h] BYREF

  memset(v16, 0, sizeof(v16));
  memset(v17, 0, sizeof(v17));
  LOBYTE(v9) = 0;
  v10 = 0;
  v11 = 2;
  if ( *(char **)(a1 + 40) != Ipv4Global )
    v11 = 23;
  result = INETADDR_SETSOCKADDR(v11, (__int64)v17, a2, scopeid_unspecified.Value, 0);
  if ( a3 )
  {
    INETADDR_SETSOCKADDR(v11, (__int64)v16, a3, v13, 0);
    result = SOCKADDR_SIZE(v11);
    v10 = result;
  }
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D45 & 2) != 0 )
  {
    if ( a4 )
      v9 = *(_DWORD *)(a4 + 8);
    v14 = SOCKADDR_SIZE(v11);
    return McTemplateK0qqbr1qbr3qq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             v14,
             v15,
             *(_DWORD *)a1,
             v14,
             (__int64)v17,
             v10,
             (__int64)v16,
             v9,
             a5);
  }
  return result;
}
