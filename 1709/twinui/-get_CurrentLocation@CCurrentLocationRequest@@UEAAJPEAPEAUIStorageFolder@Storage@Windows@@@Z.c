/*
 * XREFs of ?get_CurrentLocation@CCurrentLocationRequest@@UEAAJPEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x18035DA40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CCurrentLocationRequest::get_CurrentLocation(
        CCurrentLocationRequest *this,
        Windows::Storage::IStorageFolder **ppValue)
{
  __int64 result; // rax
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder> *p_spUnvalidatedLocation; // rbx

  *ppValue = 0LL;
  result = this->_fCompleted ? 0x8000000E : 0;
  if ( !this->_fCompleted )
  {
    p_spUnvalidatedLocation = &this->_spUnvalidatedLocation;
    if ( this->_spUnvalidatedLocation.ptr_ )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spUnvalidatedLocation);
      *ppValue = p_spUnvalidatedLocation->ptr_;
      return 0LL;
    }
  }
  return result;
}
