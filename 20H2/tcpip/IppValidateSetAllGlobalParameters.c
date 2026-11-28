/*
 * XREFs of IppValidateSetAllGlobalParameters @ 0x1C014EED0
 * Callers:
 *     IpSetAllGlobalParameters @ 0x1C014DEB0 (IpSetAllGlobalParameters.c)
 * Callees:
 *     IppValidateGlobalRwParameters @ 0x1C014ECEC (IppValidateGlobalRwParameters.c)
 */

__int64 __fastcall IppValidateSetAllGlobalParameters(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 result; // rax
  int v5; // ecx
  int v6; // ecx

  v2 = *(_QWORD *)(a1 + 32);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( (unsigned int)NdisGetThreadObjectCompartmentId(KeGetCurrentThread()) != 1 )
    return 3221225506LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v5 = *(_DWORD *)(a1 + 48);
  if ( v5 )
  {
    v6 = v5 - 2;
    if ( v6 )
    {
      if ( v6 == 1 )
        return 3221225474LL;
      return 3221225485LL;
    }
  }
  if ( !v2 )
    return 3221225485LL;
  result = IppValidateGlobalRwParameters(v3, v2);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a1 + 56) = v3;
    return 0LL;
  }
  return result;
}
