/*
 * XREFs of GetVersion_Current @ 0x180083B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 GetVersion_Current()
{
  struct _PEB *v0; // rdx

  v0 = NtCurrentPeb();
  return v0->OSMajorVersion | (v0->OSBuildNumber << 16) | ((v0->OSMinorVersion | ((v0->OSPlatformId ^ 0xFFFFFFFE) << 22)) << 8);
}
