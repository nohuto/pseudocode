/*
 * XREFs of ?SetSourceAppInfo@CDevicesCharmSQMWriter@@UEAAJ_N00000@Z @ 0x1803C4EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesCharmSQMWriter::SetSourceAppInfo(
        CDevicesCharmSQMWriter *this,
        bool fCanPrint,
        bool fCanPlay,
        bool fCanShare,
        bool fCanProject,
        bool fPrintTimedOut,
        bool fPlayTimedOut)
{
  __int64 result; // rax

  this->_sourceAppContracts = fCanPrint | (8 * fCanProject) | (4 * fCanShare) | (2 * fCanPlay);
  result = 0LL;
  this->_sourceAppContractsTimedOut = fPrintTimedOut | (2 * fPlayTimedOut);
  return result;
}
