/*
 * XREFs of ?GetNumberOfCores@Os@Utils@Diagnostics@Microsoft@@SAKXZ @ 0x180159F20
 * Callers:
 *     ?EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18015C108 (-EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EE814 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::Utils::Os::GetNumberOfCores(void)
{
  _SYSTEM_INFO v1; // [rsp+20h] [rbp-38h] BYREF

  memset(&v1, 0, sizeof(v1));
  GetSystemInfo(&v1);
  return v1.dwNumberOfProcessors;
}
