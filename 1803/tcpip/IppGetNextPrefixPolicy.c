/*
 * XREFs of IppGetNextPrefixPolicy @ 0x1C016FB1C
 * Callers:
 *     IpGetAllPrefixPolicyParameters @ 0x1C016F840 (IpGetAllPrefixPolicyParameters.c)
 * Callees:
 *     IppGetExactPrefixPolicy @ 0x1C016FACC (IppGetExactPrefixPolicy.c)
 */

char *__fastcall IppGetNextPrefixPolicy(__int64 a1)
{
  char *ExactPrefixPolicy; // rax
  unsigned int v3; // ecx

  ExactPrefixPolicy = IppGetExactPrefixPolicy(a1);
  if ( !ExactPrefixPolicy )
    return 0LL;
  v3 = ((int)ExactPrefixPolicy - (int)Src) / 0x1Cu + 1;
  if ( v3 == dword_1C01E6010 )
    return 0LL;
  else
    return (char *)Src + 28 * v3;
}
