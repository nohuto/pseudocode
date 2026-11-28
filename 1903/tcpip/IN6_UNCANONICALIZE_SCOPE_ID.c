/*
 * XREFs of IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0006828
 * Callers:
 *     TcpIoControlTcb @ 0x1C0008C84 (TcpIoControlTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x1C002B384 (TcpCreateTimeWaitTcb.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x1C0088BE0 (INET_UNCANONICALIZE_SCOPE_ID.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00B5880 (IppCreateSortedAddressPairsEx.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA960 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0006CE8 (IN6_IS_ADDR_LOOPBACK.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 */

__int64 __fastcall IN6_UNCANONICALIZE_SCOPE_ID(IN6_ADDR *a, int *a2)
{
  UCHAR v2; // r10
  unsigned int v3; // r8d
  int *v4; // r11
  IN6_ADDR *v5; // r9
  __int64 v6; // rax
  const IN6_ADDR *v7; // rcx
  int v8; // ecx
  __int64 result; // rax
  __int64 v10; // rcx
  char v11; // r10
  IN6_ADDR v12; // [rsp+20h] [rbp-28h] BYREF

  v2 = a->u.Byte[0];
  v3 = 0;
  v4 = a2;
  v5 = a;
  if ( a->u.Byte[0] == 0xFF )
  {
    v8 = a->u.Byte[1] & 0xF;
  }
  else
  {
    v12 = (IN6_ADDR)0LL;
    v6 = (unsigned __int8)a & 1;
    if ( ((unsigned __int8)a & 1) != 0 )
    {
      v12 = *a;
      v2 = v12.u.Byte[0];
    }
    v7 = &v12;
    if ( !v6 )
      v7 = v5;
    if ( v2 == 0xFE && (v7->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v7) )
    {
      v8 = 2;
    }
    else if ( v11 == -2 && (*(_BYTE *)(v10 + 1) & 0xC0) == 0xC0 )
    {
      v8 = 5;
    }
    else
    {
      v8 = 14;
    }
  }
  if ( v5->u.Word[0] == (_WORD)v3
    && v5->u.Word[1] == (_WORD)v3
    && v5->u.Word[2] == (_WORD)v3
    && v5->u.Word[3] == (_WORD)v3
    && v5->u.Word[4] == (_WORD)v3
    && v5->u.Word[5] == (_WORD)v3
    && v5->u.Word[6] == (_WORD)v3
    && v5->u.Word[7] == 256
    || v8 == 14 )
  {
    *v4 = v3;
  }
  else
  {
    v3 = *v4;
  }
  result = v3 >> 28;
  if ( (_DWORD)result == v8 )
    *v4 = v3 & 0xFFFFFFF;
  return result;
}
