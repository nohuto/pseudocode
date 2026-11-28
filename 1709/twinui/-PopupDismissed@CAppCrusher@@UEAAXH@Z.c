/*
 * XREFs of ?PopupDismissed@CAppCrusher@@UEAAXH@Z @ 0x180178EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Clear@AC_CLOSE_INFO@@QEAAXXZ @ 0x18006E114 (-Clear@AC_CLOSE_INFO@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppCrusher::PopupDismissed(CAppCrusher *this, unsigned int fCanceled)
{
  _RTL_SRWLOCK *p_lock; // rdi
  IUnknown *Value; // rcx
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rcx

  p_lock = &this->_eventListeners._lock;
  Value = (IUnknown *)this->_eventListeners._lock.Value;
  if ( Value )
  {
    IUnknown_SetSite(Value, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_lock);
    AC_CLOSE_INFO::Clear((AC_CLOSE_INFO *)&this->_cs.OwningThread);
    parray = this->_eventListeners._rgspCallbacks._parray;
    if ( parray )
    {
      ((void (__fastcall *)(Microsoft::WRL::ComPtr<IGITCookieObject> *, _QWORD))parray->ptr_[3].__vftable)(
        parray,
        fCanceled);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_eventListeners._rgspCallbacks);
    }
  }
}
