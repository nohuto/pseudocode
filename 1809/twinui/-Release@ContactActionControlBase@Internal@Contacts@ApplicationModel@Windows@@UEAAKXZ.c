/*
 * XREFs of ?Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ @ 0x1801C5440
 * Callers:
 *     ?Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x1800B9370 (-Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ @ 0x1800B9380 (-Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ.c)
 *     ?Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ @ 0x1800B9390 (-Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CCustomPropertyProviderWithMapImpl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::Release(this);
}
