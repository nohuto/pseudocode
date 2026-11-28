/*
 * XREFs of ?put_CurrentLocation@CCurrentLocationRequest@@UEAAJPEAUIStorageFolder@Storage@Windows@@@Z @ 0x18035DE00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18048F118 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CCurrentLocationRequest::put_CurrentLocation(
        CCurrentLocationRequest *this,
        Windows::Storage::IStorageFolder *pValue)
{
  signed int CallingProcessPackageFamilyName; // ebx
  Windows::Storage::IStorageFolder *ptr; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v7; // [rsp+30h] [rbp+8h] BYREF

  CallingProcessPackageFamilyName = this->_fCompleted ? 0x8000000E : 0;
  if ( !this->_fCompleted )
  {
    CoTaskMemFree(this->_spszCallerPackageFamilyName._psz);
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(&this->_spszCallerPackageFamilyName._psz);
    if ( CallingProcessPackageFamilyName >= 0 && this->_spUnvalidatedLocation.ptr_ != pValue )
    {
      v7.ptr_ = (IAppLayoutItem *)pValue;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v7);
      ptr = this->_spUnvalidatedLocation.ptr_;
      this->_spUnvalidatedLocation.ptr_ = pValue;
      if ( ptr )
        ptr->Release(ptr);
    }
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
