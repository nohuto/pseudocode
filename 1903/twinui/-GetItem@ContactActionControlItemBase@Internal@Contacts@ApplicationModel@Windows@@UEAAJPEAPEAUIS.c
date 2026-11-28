/*
 * XREFs of ?GetItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1801DEC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::GetItem(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this,
        IShellItem **ppsi)
{
  Microsoft::WRL::AgileRef *p_spFactory; // rcx

  *ppsi = 0LL;
  p_spFactory = (Microsoft::WRL::AgileRef *)&this->_spFactory;
  if ( p_spFactory->ptr_ )
    return Microsoft::WRL::AgileRef::InternalResolve(
             p_spFactory,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)ppsi);
  else
    return 2147549183LL;
}
