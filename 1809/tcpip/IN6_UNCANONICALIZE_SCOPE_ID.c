/*
 * XREFs of IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0068D08
 * Callers:
 *     Ipv6SetEchoRequestCreate @ 0x1C00010C8 (Ipv6SetEchoRequestCreate.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00334D8 (TcpCreateTimeWaitTcb.c)
 *     AleInspectTcpDatagram @ 0x1C006FFD8 (AleInspectTcpDatagram.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x1C00C0148 (INET_UNCANONICALIZE_SCOPE_ID.c)
 *     UdpReceiveControlMessages @ 0x1C00C0A98 (UdpReceiveControlMessages.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0068CC8 (IN6_IS_ADDR_LOOPBACK.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 */

__int64 __fastcall IN6_UNCANONICALIZE_SCOPE_ID(__m128i *a, int *a2)
{
  UCHAR v2; // r10
  unsigned int v3; // r8d
  int *v4; // r11
  IN6_ADDR *v5; // r9
  __int64 v6; // rax
  const IN6_ADDR *v7; // rcx
  __int64 v8; // rcx
  char v9; // r10
  int v10; // ecx
  __int64 result; // rax
  __m128i v12; // [rsp+20h] [rbp-28h] BYREF

  v2 = a->m128i_i8[0];
  v3 = 0;
  v4 = a2;
  v5 = (IN6_ADDR *)a;
  if ( a->m128i_i8[0] == -1 )
  {
    v10 = a->m128i_i8[1] & 0xF;
  }
  else
  {
    v6 = (unsigned __int8)a & 1;
    if ( ((unsigned __int8)a & 1) != 0 )
    {
      v12 = *a;
      v2 = _mm_cvtsi128_si32(v12);
    }
    v7 = (const IN6_ADDR *)&v12;
    if ( !v6 )
      v7 = v5;
    if ( v2 == 0xFE && (v7->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v7) )
    {
      v10 = 2;
    }
    else if ( v9 == -2 && (*(_BYTE *)(v8 + 1) & 0xC0) == 0xC0 )
    {
      v10 = 5;
    }
    else
    {
      v10 = 14;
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
    || v10 == 14 )
  {
    *v4 = v3;
  }
  else
  {
    v3 = *v4;
  }
  result = v3 >> 28;
  if ( (_DWORD)result == v10 )
    *v4 = v3 & 0xFFFFFFF;
  return result;
}
