/*
 * XREFs of ?StashPendingShow@CSingleViewShellExperience@@AEAAXW4ShowOptions@1@@Z @ 0x180260BA8
 * Callers:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18026005C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1802603E8 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSingleViewShellExperience::StashPendingShow(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::ShowOptions options)
{
  this->_pendingViewShowFlags = None;
  this->_pendingViewAction = Telemetry;
  if ( (options & 1) != 0 )
    this->_pendingViewShowFlags |= 1u;
  if ( (options & 2) != 0 )
    this->_pendingViewShowFlags |= 2u;
  if ( (options & 4) != 0 )
    this->_pendingViewShowFlags |= 4u;
}
