/*
 * XREFs of ?UpdateWindowApplicationId@CImmersiveShellHookService@@EEAAJPEAUHWND__@@PEBG@Z @ 0x18002D210
 * Callers:
 *     <none>
 * Callees:
 *     ?PostMessageW@CImmersiveWindowMessageService@@EEAAJI_K_J@Z @ 0x180029710 (-PostMessageW@CImmersiveWindowMessageService@@EEAAJI_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::UpdateWindowApplicationId(
        CImmersiveShellHookService *this,
        HWND__ *hwnd,
        const wchar_t *pszAppID)
{
  HRESULT v5; // ebx
  IImmersiveWindowMessageService *ptr; // rcx
  __int64 updateAppIDMsg; // rdx
  __int64 (__fastcall *PostMessageW)(CImmersiveWindowMessageService *, UINT, WPARAM, LPARAM); // rax
  int v9; // eax
  wchar_t *pszApplicationID; // [rsp+58h] [rbp+20h] BYREF

  v5 = SHStrDupW(pszAppID, &pszApplicationID);
  if ( v5 >= 0 )
  {
    ptr = this->_spWindowMsgService.ptr_;
    updateAppIDMsg = this->_updateAppIDMsg;
    PostMessageW = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, UINT, WPARAM, LPARAM))ptr->PostMessageW;
    if ( PostMessageW == CImmersiveWindowMessageService::PostMessageW )
      v9 = CImmersiveWindowMessageService::PostMessageW(
             (CImmersiveWindowMessageService *)ptr,
             updateAppIDMsg,
             (WPARAM)hwnd,
             (LPARAM)pszApplicationID);
    else
      v9 = PostMessageW((CImmersiveWindowMessageService *)ptr, updateAppIDMsg, (WPARAM)hwnd, (LPARAM)pszApplicationID);
    v5 = v9;
    if ( v9 < 0 )
      CoTaskMemFree(pszApplicationID);
  }
  return (unsigned int)v5;
}
