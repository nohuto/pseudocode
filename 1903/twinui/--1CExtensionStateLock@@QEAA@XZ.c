/*
 * XREFs of ??1CExtensionStateLock@@QEAA@XZ @ 0x180425078
 * Callers:
 *     ?AppendToPinnedList@CExtensionListItem@@UEAAJXZ @ 0x180425240 (-AppendToPinnedList@CExtensionListItem@@UEAAJXZ.c)
 *     ?InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z @ 0x180426D30 (-InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z.c)
 *     ?RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ @ 0x1804278D0 (-RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ.c)
 *     ?SetHiddenState@CExtensionListItem@@UEAAJH@Z @ 0x180427A70 (-SetHiddenState@CExtensionListItem@@UEAAJH@Z.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18042890C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CExtensionStateLock::~CExtensionStateLock(CExtensionStateLock *this)
{
  void *hMutex; // rcx

  hMutex = this->_hMutex;
  if ( hMutex )
  {
    ReleaseMutex(hMutex);
    CloseHandle(this->_hMutex);
  }
}
