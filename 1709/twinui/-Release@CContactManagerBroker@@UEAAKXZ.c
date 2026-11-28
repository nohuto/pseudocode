/*
 * XREFs of ?Release@CContactManagerBroker@@UEAAKXZ @ 0x1802119A0
 * Callers:
 *     ?Release@CContactManagerBroker@@W7EAAKXZ @ 0x1801023F0 (-Release@CContactManagerBroker@@W7EAAKXZ.c)
 *     ?Release@CContactManagerBroker@@WBA@EAAKXZ @ 0x180102400 (-Release@CContactManagerBroker@@WBA@EAAKXZ.c)
 *     ?Release@CContactManagerBroker@@WBI@EAAKXZ @ 0x180102410 (-Release@CContactManagerBroker@@WBI@EAAKXZ.c)
 *     ?Release@CContactManagerBroker@@WCA@EAAKXZ @ 0x180102420 (-Release@CContactManagerBroker@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactManagerBroker::Release(CContactManagerBroker *this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(this);
}
