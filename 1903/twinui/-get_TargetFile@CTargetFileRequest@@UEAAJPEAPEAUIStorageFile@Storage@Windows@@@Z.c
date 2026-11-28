/*
 * XREFs of ?get_TargetFile@CTargetFileRequest@@UEAAJPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x18032D900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CTargetFileRequest::get_TargetFile(
        CTargetFileRequest *this,
        Windows::Storage::IStorageFile **ppValue)
{
  unsigned int v2; // ebx
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile> *p_spUnvalidatedTargetFile; // rdi

  v2 = 0;
  *ppValue = 0LL;
  if ( this->_fCompleted )
  {
    return (unsigned int)-2147483634;
  }
  else
  {
    p_spUnvalidatedTargetFile = &this->_spUnvalidatedTargetFile;
    if ( this->_spUnvalidatedTargetFile.ptr_ )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_spUnvalidatedTargetFile);
      *ppValue = p_spUnvalidatedTargetFile->ptr_;
    }
  }
  return v2;
}
