/*
 * XREFs of ?put_CurrentLocation@CCurrentLocationRequest@@UEAAJPEAUIStorageFolder@Storage@Windows@@@Z @ 0x18032A1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800A4B34 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCurrentLocationRequest::put_CurrentLocation(
        CCurrentLocationRequest *this,
        Windows::Storage::IStorageFolder *pValue)
{
  int CallingProcessPackageFamilyName; // ebx
  Windows::Storage::IStorageFolder *ptr; // rcx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v7; // [rsp+30h] [rbp+8h] BYREF

  if ( this->_fCompleted )
  {
    return (unsigned int)-2147483634;
  }
  else
  {
    CoTaskMemFree(this->_spszCallerPackageFamilyName._psz);
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(&this->_spszCallerPackageFamilyName._psz);
    if ( CallingProcessPackageFamilyName >= 0 && this->_spUnvalidatedLocation.ptr_ != pValue )
    {
      v7.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)pValue;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v7);
      ptr = this->_spUnvalidatedLocation.ptr_;
      this->_spUnvalidatedLocation.ptr_ = pValue;
      if ( ptr )
        ptr->Release(ptr);
    }
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
