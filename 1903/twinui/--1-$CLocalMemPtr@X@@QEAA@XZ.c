/*
 * XREFs of ??1?$CLocalMemPtr@X@@QEAA@XZ @ 0x1801553A0
 * Callers:
 *     _CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller_::_1_::dtor$0 @ 0x180163CA9 (_CBrokeredLauncher--CLaunchHelper--_IsFileOwnedByTrustedInstaller_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller_::_1_::dtor$1 @ 0x180163CB5 (_CBrokeredLauncher--CLaunchHelper--_IsFileOwnedByTrustedInstaller_--_1_--dtor$1.c)
 *     ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x180382E8C (-_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180158978 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CLocalMemPtr<void>::~CLocalMemPtr<void>(CLocalMemPtr<void> *this)
{
  void *obj; // rcx

  obj = this->_obj;
  this->_obj = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(obj);
}
