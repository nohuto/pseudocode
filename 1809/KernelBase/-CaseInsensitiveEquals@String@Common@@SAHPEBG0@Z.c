/*
 * XREFs of ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x18000A718
 * Callers:
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x18000A570 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 * Callees:
 *     CompareStringOrdinal @ 0x180020B60 (CompareStringOrdinal.c)
 */

_BOOL8 __fastcall Common::String::CaseInsensitiveEquals(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
