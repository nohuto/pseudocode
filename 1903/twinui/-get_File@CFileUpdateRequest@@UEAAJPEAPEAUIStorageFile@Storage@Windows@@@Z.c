/*
 * XREFs of ?get_File@CFileUpdateRequest@@UEAAJPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x180330650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFileUpdateRequest::get_File(CFileUpdateRequest *this, Windows::Storage::IStorageFile **ppValue)
{
  unsigned int v2; // edi
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile> *p_spFile; // rbx

  v2 = 0;
  *ppValue = 0LL;
  if ( this->_fCompleted )
  {
    return (unsigned int)-2147483634;
  }
  else
  {
    p_spFile = &this->_spFile;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_spFile);
    *ppValue = p_spFile->ptr_;
  }
  return v2;
}
