/*
 * XREFs of ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x18003DA18
 * Callers:
 *     ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z @ 0x18003D8A8 (-IsCBSManifestRegisteredPackage@@YA_NQEBG@Z.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x18005EE78 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     CompareStringOrdinalNullTerminated @ 0x18003E410 (CompareStringOrdinalNullTerminated.c)
 */

__int64 __fastcall Common::String::CaseInsensitiveEquals(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  int v3; // eax

  v2 = 0;
  if ( a1 && a2 )
  {
    v3 = CompareStringOrdinalNullTerminated(a1, a2, 1LL);
  }
  else
  {
    SetLastError_0(0x57u);
    v3 = 0;
  }
  LOBYTE(v2) = v3 == 2;
  return v2;
}
