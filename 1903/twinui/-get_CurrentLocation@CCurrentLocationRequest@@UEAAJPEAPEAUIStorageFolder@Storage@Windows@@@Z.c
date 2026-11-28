/*
 * XREFs of ?get_CurrentLocation@CCurrentLocationRequest@@UEAAJPEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180329D60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CCurrentLocationRequest::get_CurrentLocation(
        CCurrentLocationRequest *this,
        Windows::Storage::IStorageFolder **ppValue)
{
  unsigned int v2; // ebx
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder> *p_spUnvalidatedLocation; // rdi

  v2 = 0;
  *ppValue = 0LL;
  if ( this->_fCompleted )
  {
    return (unsigned int)-2147483634;
  }
  else
  {
    p_spUnvalidatedLocation = &this->_spUnvalidatedLocation;
    if ( this->_spUnvalidatedLocation.ptr_ )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_spUnvalidatedLocation);
      *ppValue = p_spUnvalidatedLocation->ptr_;
    }
  }
  return v2;
}
