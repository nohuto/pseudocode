/*
 * XREFs of ?get_Contact@CContactPostActivatedEventArgs@@UEAAJPEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x180451AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CContactPostActivatedEventArgs::get_Contact(
        CContactVideoCallActivatedEventArgs *this,
        Windows::ApplicationModel::Contacts::IContact **ppContact)
{
  __int64 result; // rax
  Microsoft::WRL::AgileRef *v3; // rcx

  result = 0LL;
  v3 = (Microsoft::WRL::AgileRef *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>,Microsoft::WRL::FtmBase>;
  *ppContact = 0LL;
  if ( v3->ptr_ )
    return Microsoft::WRL::AgileRef::InternalResolve(v3, &GUID_ec0072f3_2118_4049_9ebc_17f0ab692b64, (void **)ppContact);
  return result;
}
