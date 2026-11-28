/*
 * XREFs of ?SetWindowSnapArrangement@RemoteAppPrivilegedOperationBroker@@UEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x180363E30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::SetWindowSnapArrangement(
        RemoteAppPrivilegedOperationBroker *this,
        HWND__ *hwnd,
        const tagRECT *prcSnapArrangement)
{
  return ((__int64 (__fastcall *)(IPrivilegedArrangementOperations *, HWND__ *, const tagRECT *, _QWORD, int))this->_spArrangementOperations.ptr_->SetWindowArrangement)(
           this->_spArrangementOperations.ptr_,
           hwnd,
           prcSnapArrangement,
           0LL,
           1);
}
