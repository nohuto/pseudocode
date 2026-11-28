/*
 * XREFs of ?GetThumbnail@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUIRandomAccessStreamReference@Streams@Storage@5@@Z @ 0x1801D7EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::GetThumbnail(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this,
        Windows::Storage::Streams::IRandomAccessStreamReference **ppThumbnail)
{
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReference> *p_spThumbnail; // rbx

  p_spThumbnail = &this->_spThumbnail;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_spThumbnail);
  *ppThumbnail = p_spThumbnail->ptr_;
  return 0LL;
}
