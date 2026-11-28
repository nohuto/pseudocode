/*
 * XREFs of IppGenerateMultipleFragmentIds @ 0x1C008C5B8
 * Callers:
 *     Ipv4pFillProtocolHeader @ 0x1C008C280 (Ipv4pFillProtocolHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGenerateMultipleFragmentIds(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rdx
  __int64 result; // rax

  v4 = (volatile signed __int32 *)(a2 + 976);
  v5 = (volatile signed __int32 *)(a1 + 100);
  if ( !a1 )
    v5 = v4;
  do
    result = (unsigned __int16)_InterlockedExchangeAdd(v5, a4);
  while ( (unsigned __int16)result + a4 - 1 > 0xFFFF );
  return result;
}
