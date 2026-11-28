/*
 * XREFs of IppValidateSetAllGlobalParameters @ 0x1C0176FB8
 * Callers:
 *     IpSetAllGlobalParameters @ 0x1C0176C90 (IpSetAllGlobalParameters.c)
 * Callees:
 *     IppValidateGlobalRwParameters @ 0x1C009F2B4 (IppValidateGlobalRwParameters.c)
 */

__int64 __fastcall IppValidateSetAllGlobalParameters(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 result; // rax
  int v6; // ecx
  int v7; // ecx

  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( (unsigned int)NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2) != 1 )
    return 3221225506LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v6 = *(_DWORD *)(a1 + 48);
  if ( v6 )
  {
    v7 = v6 - 2;
    if ( v7 )
    {
      if ( v7 == 1 )
        return 3221225474LL;
      return 3221225485LL;
    }
  }
  if ( !v3 )
    return 3221225485LL;
  result = IppValidateGlobalRwParameters(v4, v3);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a1 + 56) = v4;
    return 0LL;
  }
  return result;
}
