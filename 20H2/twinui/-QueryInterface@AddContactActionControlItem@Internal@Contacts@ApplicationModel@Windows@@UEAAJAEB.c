/*
 * XREFs of ?QueryInterface@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C2420
 * Callers:
 *     ?QueryInterface@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D1560 (-QueryInterface@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJAEBU_GUI.c)
 *     ?QueryInterface@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D1570 (-QueryInterface@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJAEB.c)
 *     ?QueryInterface@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D1580 (-QueryInterface@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAJ.c)
 *     ?QueryInterface@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D1590 (-QueryInterface@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAJAEB.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::QueryInterface(
        __int64 this,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>>(
           this,
           a2,
           a3);
}
