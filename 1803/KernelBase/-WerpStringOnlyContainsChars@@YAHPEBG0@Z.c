/*
 * XREFs of ?WerpStringOnlyContainsChars@@YAHPEBG0@Z @ 0x1800DE69C
 * Callers:
 *     ?WerpStringIsValidXmlElementName@@YAHPEBG@Z @ 0x1800DE628 (-WerpStringIsValidXmlElementName@@YAHPEBG@Z.c)
 *     WerpRegisterMetadata @ 0x1800DF928 (WerpRegisterMetadata.c)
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
