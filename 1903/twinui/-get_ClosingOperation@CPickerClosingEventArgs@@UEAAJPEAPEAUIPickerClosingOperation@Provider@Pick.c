/*
 * XREFs of ?get_ClosingOperation@CPickerClosingEventArgs@@UEAAJPEAPEAUIPickerClosingOperation@Provider@Pickers@Storage@Windows@@@Z @ 0x180329D20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CPickerClosingEventArgs::get_ClosingOperation(
        CFileUpdateRequestedEventArgs *this,
        Windows::Storage::Provider::IFileUpdateRequest **ppValue)
{
  Microsoft::WRL::ComPtr<Windows::Storage::Provider::IFileUpdateRequest> *p_spRequest; // rbx

  p_spRequest = &this->_spRequest;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_spRequest);
  *ppValue = p_spRequest->ptr_;
  return 0LL;
}
