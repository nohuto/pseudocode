/*
 * XREFs of IppValidateSetAllGlobalParameters @ 0x1C0145710
 * Callers:
 *     IpSetAllGlobalParameters @ 0x1C0144820 (IpSetAllGlobalParameters.c)
 * Callees:
 *     IppValidateGlobalRwParameters @ 0x1C0145558 (IppValidateGlobalRwParameters.c)
 */

__int64 __fastcall IppValidateSetAllGlobalParameters(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  int *v5; // rdi
  __int64 result; // rax
  int v7; // ecx
  int v8; // ecx

  v4 = *(_QWORD *)(a1 + 32);
  v5 = *(int **)(*(_QWORD *)a1 + 32LL);
  if ( (unsigned int)NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2, a3) != 1 )
    return 3221225506LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v7 = *(_DWORD *)(a1 + 48);
  if ( v7 && (v8 = v7 - 2) != 0 )
  {
    if ( v8 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  else
  {
    if ( !v4 )
      return 3221225485LL;
    result = IppValidateGlobalRwParameters(v5, v4);
    if ( (int)result >= 0 )
    {
      *(_QWORD *)(a1 + 56) = v5;
      return 0LL;
    }
  }
  return result;
}
