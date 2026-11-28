/*
 * XREFs of IppGetNextPrefixPolicy @ 0x1C0197ED4
 * Callers:
 *     IpGetAllPrefixPolicyParameters @ 0x1C0197C40 (IpGetAllPrefixPolicyParameters.c)
 * Callees:
 *     IppGetExactPrefixPolicy @ 0x1C0197E84 (IppGetExactPrefixPolicy.c)
 */

char *__fastcall IppGetNextPrefixPolicy(__int64 a1)
{
  char *ExactPrefixPolicy; // rax
  unsigned int v2; // ecx

  ExactPrefixPolicy = IppGetExactPrefixPolicy(a1);
  if ( !ExactPrefixPolicy )
    return 0LL;
  v2 = ((int)ExactPrefixPolicy - (int)qword_1C0206DF8) / 0x1Cu + 1;
  if ( v2 == dword_1C0206DF0 )
    return 0LL;
  else
    return (char *)qword_1C0206DF8 + 28 * v2;
}
