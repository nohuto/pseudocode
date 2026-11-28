/*
 * XREFs of ?HandleWindowReplacement@CImmersiveShellHookService@@EEAAJPEAUHWND__@@0@Z @ 0x1803B2000
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::HandleWindowReplacement(
        CImmersiveShellHookService *this,
        HWND__ *hwndOld,
        HWND__ *hwndNew)
{
  return ((__int64 (__fastcall *)(IImmersiveWindowMessageService *, _QWORD, HWND__ *, HWND__ *))this->_spWindowMsgService.ptr_->PostMessageW)(
           this->_spWindowMsgService.ptr_,
           this->_frostWindowMsg,
           hwndOld,
           hwndNew);
}
