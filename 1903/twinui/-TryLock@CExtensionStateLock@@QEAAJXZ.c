/*
 * XREFs of ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x180427C4C
 * Callers:
 *     ?AppendToPinnedList@CExtensionListItem@@UEAAJXZ @ 0x180425240 (-AppendToPinnedList@CExtensionListItem@@UEAAJXZ.c)
 *     ?InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z @ 0x180426D30 (-InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z.c)
 *     ?RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ @ 0x1804278D0 (-RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ.c)
 *     ?SetHiddenState@CExtensionListItem@@UEAAJH@Z @ 0x180427A70 (-SetHiddenState@CExtensionListItem@@UEAAJH@Z.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18042890C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtensionStateLock::TryLock(CExtensionStateLock *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( this->_hMutex )
    WaitForSingleObject(this->_hMutex, 0xFFFFFFFF);
  else
    return (unsigned int)-2147467259;
  return v1;
}
