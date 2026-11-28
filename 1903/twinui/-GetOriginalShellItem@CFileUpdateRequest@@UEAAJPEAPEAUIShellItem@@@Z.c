/*
 * XREFs of ?GetOriginalShellItem@CFileUpdateRequest@@UEAAJPEAPEAUIShellItem@@@Z @ 0x18032F370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFileUpdateRequest::GetOriginalShellItem(CFileUpdateRequest *this, IShellItem **ppItem)
{
  Windows::Storage::Provider::FileUpdateStatus *p_status; // rbx

  p_status = &this->_status;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_status);
  *ppItem = *(IShellItem **)p_status;
  return 0LL;
}
