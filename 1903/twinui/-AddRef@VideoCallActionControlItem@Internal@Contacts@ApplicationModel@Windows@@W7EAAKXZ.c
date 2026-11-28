/*
 * XREFs of ?AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x1800CEC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::AddRef(__int64 a1)
{
  return Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::AddRef((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase> *)(a1 - 8));
}
