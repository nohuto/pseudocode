/*
 * XREFs of IppFindEchoRequest @ 0x1C00930DC
 * Callers:
 *     Ipv4SetAllEchoRequestParameters @ 0x1C0092570 (Ipv4SetAllEchoRequestParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C009261C (Ipv4SetEchoRequestCreate.c)
 *     Ipv4GetAllEchoRequestParameters @ 0x1C017DF80 (Ipv4GetAllEchoRequestParameters.c)
 *     Ipv6GetAllEchoRequestParameters @ 0x1C0186B80 (Ipv6GetAllEchoRequestParameters.c)
 *     Ipv6SetAllEchoRequestParameters @ 0x1C0186E70 (Ipv6SetAllEchoRequestParameters.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0186F9C (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 */

_QWORD *__fastcall IppFindEchoRequest(__int64 a1, __int64 a2, _DWORD *a3)
{
  _QWORD *v4; // rsi
  _QWORD *i; // rbx

  v4 = (_QWORD *)(a1 + 16LL * ((*a3 ^ a3[2]) % 7u));
  for ( i = (_QWORD *)*v4; ; i = (_QWORD *)*i )
  {
    if ( i == v4 )
      return 0LL;
    if ( !memcmp(a3, i + 9, 0x20uLL) )
      break;
  }
  return i - 2;
}
