/*
 * XREFs of EnumerateEndpointInAssignment @ 0x1C00C70B8
 * Callers:
 *     EnumerateAndReferenceEndpointInAssignment @ 0x1C00C7038 (EnumerateAndReferenceEndpointInAssignment.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1C00A8A50 (QueryPortEndpointLocalAddress.c)
 */

__int64 __fastcall EnumerateEndpointInAssignment(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 *v4; // rbx
  char v7; // [rsp+50h] [rbp+18h] BYREF
  __int16 v8; // [rsp+58h] [rbp+20h] BYREF

  result = *a3;
  v4 = a3;
  while ( result )
  {
    if ( QueryPortEndpointLocalAddress(a1, result, &v8, &v7) != -1 && (!v8 || !a2 || v8 == *(_WORD *)(a2 + 24)) )
      return (__int64)v4;
    v4 = (__int64 *)(*v4 & 0xFFFFFFFFFFFFFFFCuLL);
    result = *v4;
  }
  return result;
}
