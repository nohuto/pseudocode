/*
 * XREFs of ?AddRef@CContactManagerBroker@@UEAAKXZ @ 0x1801AEC90
 * Callers:
 *     ?AddRef@CContactManagerBroker@@W7EAAKXZ @ 0x1800B7E40 (-AddRef@CContactManagerBroker@@W7EAAKXZ.c)
 *     ?AddRef@CContactManagerBroker@@WBA@EAAKXZ @ 0x1800B7E50 (-AddRef@CContactManagerBroker@@WBA@EAAKXZ.c)
 *     ?AddRef@CContactManagerBroker@@WBI@EAAKXZ @ 0x1800B7E60 (-AddRef@CContactManagerBroker@@WBI@EAAKXZ.c)
 *     ?AddRef@CContactManagerBroker@@WCA@EAAKXZ @ 0x1800B7E70 (-AddRef@CContactManagerBroker@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactManagerBroker::AddRef(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
           this,
           a2);
}
