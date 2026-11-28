/*
 * XREFs of ?StashPendingShow@CSingleViewShellExperience@@AEAAXW4ShowOptions@1@@Z @ 0x180228334
 * Callers:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022774C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180227AB0 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSingleViewShellExperience::StashPendingShow(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::ShowOptions options)
{
  CSingleViewShellExperience::PendingViewActionShowFlags v2; // eax

  v2 = None;
  *(_QWORD *)&this->_pendingViewAction = 1LL;
  if ( (options & 1) != 0 )
  {
    this->_pendingViewShowFlags = SuppressExceptions;
    v2 = SuppressExceptions;
  }
  if ( (options & 2) != 0 )
  {
    v2 |= 2u;
    this->_pendingViewShowFlags = v2;
  }
  if ( (options & 4) != 0 )
    this->_pendingViewShowFlags = v2 | 4;
}
