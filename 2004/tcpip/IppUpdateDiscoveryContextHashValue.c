/*
 * XREFs of IppUpdateDiscoveryContextHashValue @ 0x1C017B4E0
 * Callers:
 *     IppInsertDiscoveryContext @ 0x1C017ABE4 (IppInsertDiscoveryContext.c)
 *     IppRemoveAllDiscoveryContexts @ 0x1C017AFC0 (IppRemoveAllDiscoveryContexts.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppUpdateDiscoveryContextHashValue(unsigned __int8 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // r9
  __int64 result; // rax

  v3 = *(_QWORD *)(a3 + 48);
  v4 = 8LL;
  do
  {
    result = *a1++;
    v3 = result + 37 * v3;
    *(_QWORD *)(a3 + 48) = v3;
    --v4;
  }
  while ( v4 );
  return result;
}
