/*
 * XREFs of AleProxiedEndpointMetadataValueGet @ 0x1C0128D00
 * Callers:
 *     <none>
 * Callees:
 *     AleEndpointContextMetadataValueGet @ 0x1C0128274 (AleEndpointContextMetadataValueGet.c)
 *     AleProxiedEndpointGetQueryEndpointByType @ 0x1C0128C38 (AleProxiedEndpointGetQueryEndpointByType.c)
 */

__int64 __fastcall AleProxiedEndpointMetadataValueGet(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v7[0] = 0LL;
  result = AleProxiedEndpointGetQueryEndpointByType(a1, a2, v7);
  if ( !result )
    return AleEndpointContextMetadataValueGet(v7[0], a3, a4);
  return result;
}
