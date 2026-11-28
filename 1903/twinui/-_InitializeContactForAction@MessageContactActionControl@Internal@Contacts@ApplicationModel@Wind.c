/*
 * XREFs of ?_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x1801E6860
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E0438 (--$ActivateInstance@V-$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?_CopyContactConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x1801E52A8 (-_CopyContactConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationMode.c)
 *     ?_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x1801E5354 (-_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Window.c)
 *     ?_CopyContactPhones@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x1801E576C (-_CopyContactPhones@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAU.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MessageContactActionControl::_InitializeContactForAction(
        Windows::ApplicationModel::Contacts::Internal::VideoCallContactActionControl *this,
        Windows::ApplicationModel::Contacts::IContact2 *pContact)
{
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2> *p_spContactForAction; // rbx
  __int64 result; // rax
  Microsoft::WRL::Wrappers::HStringReference v5; // [rsp+20h] [rbp-38h] BYREF

  v5.hstr_ = 0LL;
  p_spContactForAction = &this->_spContactForAction;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v5,
    RuntimeClass_Windows_ApplicationModel_Contacts_Contact,
    0x2Au,
    0x29u);
  result = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2>>(
             v5.hstr_,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2> >)p_spContactForAction);
  if ( (int)result >= 0 )
  {
    result = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactNameAndThumbnail(
               pContact,
               p_spContactForAction->ptr_);
    if ( (int)result >= 0 )
    {
      result = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactPhones(
                 pContact,
                 p_spContactForAction->ptr_);
      if ( (int)result >= 0 )
        return Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactConnectedServiceAccounts(
                 pContact,
                 p_spContactForAction->ptr_);
    }
  }
  return result;
}
