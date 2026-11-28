/*
 * XREFs of UQoSpCopyIPv6AddressAndPrefix @ 0x1C0172740
 * Callers:
 *     UQoSpParseDescriptor @ 0x1C01727D8 (UQoSpParseDescriptor.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0065E3C (IN6_IS_ADDR_UNSPECIFIED.c)
 *     EQoSV6DoMask @ 0x1C01755C0 (EQoSV6DoMask.c)
 */

BOOLEAN __fastcall UQoSpCopyIPv6AddressAndPrefix(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  const IN6_ADDR *v4; // r8
  BOOLEAN result; // al
  _QWORD *v6; // r8

  *(_DWORD *)(a2 + 4) &= ~1u;
  v3 = *(unsigned int *)(a1 + 16);
  *(_DWORD *)(a2 + 24) = v3;
  if ( (_DWORD)v3 == -1 )
  {
    v3 = 128LL;
    *(_DWORD *)(a2 + 24) = 128;
  }
  else if ( !(_DWORD)v3 )
  {
    v4 = (const IN6_ADDR *)(a2 + 8);
    goto LABEL_6;
  }
  EQoSV6DoMask(a1, v3, a2 + 8);
LABEL_6:
  result = IN6_IS_ADDR_UNSPECIFIED(v4);
  if ( result || !*(_DWORD *)(a2 + 24) )
  {
    *(_DWORD *)(a2 + 4) |= 1u;
    result = 0;
    *v6 = 0LL;
    v6[1] = 0LL;
    *(_DWORD *)(a2 + 24) = 0;
  }
  return result;
}
