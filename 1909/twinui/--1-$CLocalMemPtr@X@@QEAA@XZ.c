/*
 * XREFs of ??1?$CLocalMemPtr@X@@QEAA@XZ @ 0x1801554EC
 * Callers:
 *     _CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller_::_1_::dtor$0 @ 0x180163179 (_CBrokeredLauncher--CLaunchHelper--_IsFileOwnedByTrustedInstaller_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller_::_1_::dtor$1 @ 0x180163185 (_CBrokeredLauncher--CLaunchHelper--_IsFileOwnedByTrustedInstaller_--_1_--dtor$1.c)
 *     ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x18038200C (-_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180158068 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLocalMemPtr<void>::~CLocalMemPtr<void>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
