/*
 * XREFs of ?WerpStringOnlyContainsChars@@YAHPEBG0@Z @ 0x180003A04
 * Callers:
 *     WerpRegisterMetadata @ 0x18000350C (WerpRegisterMetadata.c)
 *     ?WerpStringIsValidXmlElementName@@YAHPEBG@Z @ 0x18000397C (-WerpStringIsValidXmlElementName@@YAHPEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall WerpStringOnlyContainsChars(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  size_t v3; // rax
  __int64 v4; // rdx

  v3 = wcsspn(a1, a2);
  v4 = -1LL;
  do
    ++v4;
  while ( a1[v4] );
  return v3 == v4;
}
