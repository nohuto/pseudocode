/*
 * XREFs of ?Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ @ 0x1801DF750
 * Callers:
 *     ?Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x1800CF440 (-Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ @ 0x1800CF450 (-Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ.c)
 *     ?Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ @ 0x1800CF460 (-Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ.c)
 *     ?Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAKXZ @ 0x1800CF470 (-Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAKXZ.c)
 *     ?Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAKXZ @ 0x1800CF480 (-Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::Release(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::Release(this);
}
