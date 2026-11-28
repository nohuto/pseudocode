/*
 * XREFs of IdpDoesAddrMatchPolicy @ 0x1C0231FD0
 * Callers:
 *     IdpCalloutClassifyV6 @ 0x1C0231740 (IdpCalloutClassifyV6.c)
 * Callees:
 *     IdpDoesAddrMatchV6Subnet @ 0x1C017A2B8 (IdpDoesAddrMatchV6Subnet.c)
 *     IdpGetIPAddrsFromInFixedValues @ 0x1C02320BC (IdpGetIPAddrsFromInFixedValues.c)
 */

__int64 __fastcall IdpDoesAddrMatchPolicy(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  IdpGetIPAddrsFromInFixedValues(a1, a2, &v6, &v7);
  v4 = 0;
  if ( (unsigned int)IdpDoesAddrMatchV6Subnet(v6, (_BYTE *)(a3 + 96)) )
    return (unsigned int)IdpDoesAddrMatchV6Subnet(v7, (_BYTE *)(a3 + 113)) != 0;
  return v4;
}
