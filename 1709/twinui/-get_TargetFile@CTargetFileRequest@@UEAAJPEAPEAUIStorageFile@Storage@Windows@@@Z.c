/*
 * XREFs of ?get_TargetFile@CTargetFileRequest@@UEAAJPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x180361BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CTargetFileRequest::get_TargetFile(
        CTargetFileRequest *this,
        Windows::Storage::IStorageFile **ppValue)
{
  __int64 result; // rax
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile> *p_spUnvalidatedTargetFile; // rbx

  *ppValue = 0LL;
  result = this->_fCompleted ? 0x8000000E : 0;
  if ( !this->_fCompleted )
  {
    p_spUnvalidatedTargetFile = &this->_spUnvalidatedTargetFile;
    if ( this->_spUnvalidatedTargetFile.ptr_ )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spUnvalidatedTargetFile);
      *ppValue = p_spUnvalidatedTargetFile->ptr_;
      return 0LL;
    }
  }
  return result;
}
