/*
 * XREFs of ??$CreateActivationFactory@VCContactManagerBroker@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1801CDA60
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCContactManagerBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCContactManagerBroker@@@Z @ 0x1801CDCAC (--$MakeAndInitialize@VCContactManagerBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCContactMan.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801CE4B8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActiva_ea_1801CE4B8.c)
 *     ?Release@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1801CF8E0 (-Release@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Co_ea_1801CF8E0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<CContactManagerBroker>(
        unsigned int *flags,
        const Microsoft::WRL::Details::CreatorMap *entry,
        const _GUID *riid,
        IUnknown **ppFactory)
{
  int v8; // eax
  bool *v9; // r9
  CContactManagerBroker *ptr; // rbx
  int CanCastTo; // edi
  unsigned int v12; // eax
  Microsoft::WRL::ComPtr<CContactManagerBroker> activationFactory; // [rsp+20h] [rbp-28h] BYREF

  activationFactory.ptr_ = 0LL;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CContactManagerBroker,CContactManagerBroker,>(&activationFactory.ptr_);
  ptr = activationFactory.ptr_;
  CanCastTo = v8;
  if ( v8 >= 0 )
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  activationFactory.ptr_,
                  riid,
                  (void **)ppFactory,
                  v9);
    if ( CanCastTo >= 0 )
    {
      v12 = *flags;
      if ( (*flags & 4) == 0 )
      {
        _InterlockedIncrement(&ptr->refcount_);
        v12 = *flags;
        ptr = activationFactory.ptr_;
      }
      ptr->flags_ = v12;
      ptr->entry_ = entry;
      ptr = 0LL;
      CanCastTo = 0;
    }
  }
  if ( ptr )
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(ptr);
  return (unsigned int)CanCastTo;
}
