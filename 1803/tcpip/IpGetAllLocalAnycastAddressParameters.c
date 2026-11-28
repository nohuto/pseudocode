/*
 * XREFs of IpGetAllLocalAnycastAddressParameters @ 0x1C0159290
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllLocalAddressParameters @ 0x1C0031B94 (IppGetAllLocalAddressParameters.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IpGetAllLocalAnycastAddressParameters(__int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  result = IppGetAllLocalAddressParameters(a1, 2, &v2);
  if ( (int)result >= 0 )
  {
    IppDereferenceLocalAddress(v2);
    return 0LL;
  }
  return result;
}
