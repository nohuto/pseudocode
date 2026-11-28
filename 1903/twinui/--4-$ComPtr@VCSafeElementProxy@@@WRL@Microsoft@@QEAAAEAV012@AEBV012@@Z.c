/*
 * XREFs of ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803A3C1C
 * Callers:
 *     ?OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x1803A5210 (-OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z @ 0x1803A54B0 (-OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z @ 0x1803A5760 (-OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18037B63C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<CSafeElementProxy> *__fastcall Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(
        Microsoft::WRL::ComPtr<CSafeElementProxy> *this,
        const Microsoft::WRL::ComPtr<CSafeElementProxy> *other)
{
  CSafeElementProxy *ptr; // rax
  PermissionsController *v4; // rcx
  Microsoft::WRL::ComPtr<PermissionsController> v6; // [rsp+30h] [rbp+8h] BYREF

  ptr = other->ptr_;
  v4 = (PermissionsController *)this->ptr_;
  if ( v4 != other->ptr_ )
  {
    if ( ptr )
    {
      _InterlockedIncrement((volatile signed __int32 *)&ptr->_cRef);
      v4 = (PermissionsController *)this->ptr_;
    }
    v6.ptr_ = v4;
    this->ptr_ = ptr;
    Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v6);
  }
  return this;
}
