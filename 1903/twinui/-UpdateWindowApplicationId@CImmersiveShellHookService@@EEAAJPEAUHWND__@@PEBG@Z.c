/*
 * XREFs of ?UpdateWindowApplicationId@CImmersiveShellHookService@@EEAAJPEAUHWND__@@PEBG@Z @ 0x180030E20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::UpdateWindowApplicationId(
        CImmersiveShellHookService *this,
        HWND__ *hwnd,
        const wchar_t *pszAppID)
{
  HRESULT v5; // ebx
  wchar_t *pszApplicationID; // [rsp+58h] [rbp+20h] BYREF

  v5 = SHStrDupW(pszAppID, &pszApplicationID);
  if ( v5 >= 0 )
  {
    v5 = this->_spWindowMsgService.ptr_->PostMessageW(
           this->_spWindowMsgService.ptr_,
           this->_updateAppIDMsg,
           (unsigned __int64)hwnd,
           (__int64)pszApplicationID);
    if ( v5 < 0 )
      CoTaskMemFree(pszApplicationID);
  }
  return (unsigned int)v5;
}
