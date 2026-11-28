/*
 * XREFs of ?get_Contact@CContactPostActivatedEventArgs@@UEAAJPEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1804AC9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CContactPostActivatedEventArgs::get_Contact(
        CContactVideoCallActivatedEventArgs *this,
        Windows::ApplicationModel::Contacts::IContact **ppContact)
{
  __int64 result; // rax
  AgileGitPtr *v3; // rcx

  result = 0LL;
  v3 = (AgileGitPtr *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IForegroundActivationMode>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::INavigationActivatedEventArgs>,Microsoft::WRL::FtmBase>;
  *ppContact = 0LL;
  if ( v3->_spAgileReference.ptr_ )
    return AgileGitPtr::CopyLocal(v3, &GUID_ec0072f3_2118_4049_9ebc_17f0ab692b64, (void **)ppContact);
  return result;
}
