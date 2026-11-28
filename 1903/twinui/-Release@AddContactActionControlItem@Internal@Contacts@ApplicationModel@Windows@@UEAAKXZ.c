/*
 * XREFs of ?Release@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ @ 0x1801DF740
 * Callers:
 *     ?Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x1800CF400 (-Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ @ 0x1800CF410 (-Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ.c)
 *     ?Release@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ @ 0x1800CF420 (-Release@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ.c)
 *     ?Release@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAKXZ @ 0x1800CF430 (-Release@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::Release(
        Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::Release(this);
}
