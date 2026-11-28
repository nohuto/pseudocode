/*
 * XREFs of ?SetFilteredVisibleAppCount@CShareCharmSQMWriter@@UEAAJI@Z @ 0x1800B9F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShareCharmSQMWriter::SetFilteredVisibleAppCount(
        CShareCharmSQMWriter *this,
        unsigned int cFilteredVisibleApps)
{
  this->_cFilteredVisibleApps = cFilteredVisibleApps;
  return 0LL;
}
