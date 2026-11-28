/*
 * XREFs of IppProtocolFlushPaths @ 0x1C017E178
 * Callers:
 *     IppUpdateGlobalRwParameters @ 0x1C009D840 (IppUpdateGlobalRwParameters.c)
 * Callees:
 *     IppGetNextCompartment @ 0x1C0041CB8 (IppGetNextCompartment.c)
 *     IppDereferenceCompartment @ 0x1C006E930 (IppDereferenceCompartment.c)
 *     IppFlushPaths @ 0x1C017C6E0 (IppFlushPaths.c)
 */

volatile signed __int32 *__fastcall IppProtocolFlushPaths(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // edx
  volatile signed __int32 v3; // ebx
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v5; // rdi

  v1 = a1;
  v2 = 0;
  while ( 1 )
  {
    result = IppGetNextCompartment(a1, v2, 0LL);
    v5 = result;
    if ( !result )
      break;
    v3 = *result;
    IppFlushPaths((__int64)result, 0LL, 0LL, 0LL, 1);
    IppDereferenceCompartment((PVOID)v5);
    v2 = v3;
    a1 = v1;
  }
  return result;
}
