/*
 * XREFs of IpGetAllLocalAnycastAddressParameters @ 0x1C0184590
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppGetAllLocalAddressParameters @ 0x1C01854C8 (IppGetAllLocalAddressParameters.c)
 */

__int64 __fastcall IpGetAllLocalAnycastAddressParameters(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  result = IppGetAllLocalAddressParameters(a1, 2LL, &v2);
  if ( (int)result >= 0 )
  {
    IppDereferenceLocalAddress(v2);
    return 0LL;
  }
  return result;
}
