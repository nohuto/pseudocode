/*
 * XREFs of IppGetExactPrefixPolicy @ 0x1C017DD28
 * Callers:
 *     IpGetAllPrefixPolicyParameters @ 0x1C017DAD0 (IpGetAllPrefixPolicyParameters.c)
 *     IppGetNextPrefixPolicy @ 0x1C017DD78 (IppGetNextPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C017DE68 (IppSetAllPrefixPolicyParametersHelper.c)
 * Callees:
 *     <none>
 */

char *__fastcall IppGetExactPrefixPolicy(__int64 a1)
{
  unsigned int v1; // r8d
  char *v2; // rdx

  v1 = 0;
  if ( !dword_1C0204F70 )
    return 0LL;
  while ( 1 )
  {
    v2 = (char *)Src + 28 * v1;
    if ( *((_DWORD *)v2 + 4) == *(_DWORD *)(a1 + 16)
      && *((_QWORD *)v2 + 1) == *(_QWORD *)(a1 + 8)
      && *(_QWORD *)v2 == *(_QWORD *)a1 )
    {
      break;
    }
    if ( ++v1 >= dword_1C0204F70 )
      return 0LL;
  }
  return (char *)Src + 28 * v1;
}
