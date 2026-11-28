/*
 * XREFs of Ipv4pValidateRouteKey @ 0x1C00B9CCC
 * Callers:
 *     Ipv4SetAllRouteParameters @ 0x1C00B9DB0 (Ipv4SetAllRouteParameters.c)
 * Callees:
 *     IppValidatePrefix @ 0x1C00B9D40 (IppValidatePrefix.c)
 */

bool __fastcall Ipv4pValidateRouteKey(__int64 a1)
{
  unsigned __int8 v1; // si
  unsigned __int8 v3; // di
  __int64 v4; // r8
  bool result; // al

  v1 = *(_BYTE *)(a1 + 16);
  result = 0;
  if ( v1 <= 0x20u )
  {
    v3 = *(_BYTE *)(a1 + 8);
    if ( v3 <= 0x20u
      && (unsigned __int8)IppValidatePrefix(a1 + 4, v3, 4LL)
      && (unsigned __int8)IppValidatePrefix(a1 + 12, v1, v4)
      && (!v1 || v3 == 32) )
    {
      return 1;
    }
  }
  return result;
}
