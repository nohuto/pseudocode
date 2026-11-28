/*
 * XREFs of ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x180486904
 * Callers:
 *     ?AppendToPinnedList@CExtensionListItem@@UEAAJXZ @ 0x1804843C0 (-AppendToPinnedList@CExtensionListItem@@UEAAJXZ.c)
 *     ?InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z @ 0x180485BC0 (-InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z.c)
 *     ?RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ @ 0x1804865C0 (-RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ.c)
 *     ?SetHiddenState@CExtensionListItem@@UEAAJH@Z @ 0x180486740 (-SetHiddenState@CExtensionListItem@@UEAAJH@Z.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18048768C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtensionStateLock::TryLock(CExtensionStateLock *this)
{
  void *hMutex; // rcx
  unsigned int v2; // ebx

  hMutex = this->_hMutex;
  v2 = hMutex == 0LL ? 0x80004005 : 0;
  if ( hMutex )
    WaitForSingleObject(hMutex, 0xFFFFFFFF);
  return v2;
}
