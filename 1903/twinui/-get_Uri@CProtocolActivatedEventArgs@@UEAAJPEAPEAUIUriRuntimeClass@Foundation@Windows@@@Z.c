/*
 * XREFs of ?get_Uri@CProtocolActivatedEventArgs@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180422D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::get_Uri(
        CProtocolActivatedEventArgs *this,
        Windows::Foundation::IUriRuntimeClass **ppUri)
{
  return Microsoft::WRL::AgileRef::InternalResolve(
           &this->_spMarshalUri,
           &GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
           (void **)ppUri);
}
