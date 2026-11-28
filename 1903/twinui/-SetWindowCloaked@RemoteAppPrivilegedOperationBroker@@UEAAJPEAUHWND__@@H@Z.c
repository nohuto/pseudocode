/*
 * XREFs of ?SetWindowCloaked@RemoteAppPrivilegedOperationBroker@@UEAAJPEAUHWND__@@H@Z @ 0x180363E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::SetWindowCloaked(
        RemoteAppPrivilegedOperationBroker *this,
        HWND__ *hwnd,
        int fCloaked)
{
  return ((__int64 (__fastcall *)(IPrivilegedPresentationOperations *, HWND__ *, bool))this->_spPresentationOperations.ptr_->SetShellCloak)(
           this->_spPresentationOperations.ptr_,
           hwnd,
           fCloaked != 0);
}
