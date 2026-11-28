/*
 * XREFs of ?UnsubscribeFromServices@TabletModePositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18041A760
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositionerManager::UnsubscribeFromServices(
        TabletModePositionerManager *this,
        IServiceProvider *__formal)
{
  Microsoft::WRL::ComPtr<IGITCookieObject> *parrayT; // rcx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v4; // rcx

  parrayT = this->m_layoutChangedListeners._rgspCallbacks._parrayT;
  if ( parrayT )
  {
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<IGITCookieObject> *, unsigned __int64))parrayT->ptr_[8].__vftable)(
      parrayT,
      (unsigned __int64)&this->gap50 & -(__int64)(this != (TabletModePositionerManager *)24));
    v4 = this->m_layoutChangedListeners._rgspCallbacks._parrayT;
    if ( v4 )
    {
      this->m_layoutChangedListeners._rgspCallbacks._parrayT = 0LL;
      ((void (__fastcall *)(Microsoft::WRL::ComPtr<IGITCookieObject> *))v4->ptr_[2].__vftable)(v4);
    }
  }
  return 0LL;
}
