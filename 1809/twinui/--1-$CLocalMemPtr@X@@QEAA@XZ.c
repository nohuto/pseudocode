/*
 * XREFs of ??1?$CLocalMemPtr@X@@QEAA@XZ @ 0x180136580
 * Callers:
 *     _CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller_::_1_::dtor$0 @ 0x180147F11 (_CBrokeredLauncher--CLaunchHelper--_IsFileOwnedByTrustedInstaller_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller_::_1_::dtor$1 @ 0x180147F1D (_CBrokeredLauncher--CLaunchHelper--_IsFileOwnedByTrustedInstaller_--_1_--dtor$1.c)
 *     ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x18036253C (-_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18013A108 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLocalMemPtr<void>::~CLocalMemPtr<void>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
