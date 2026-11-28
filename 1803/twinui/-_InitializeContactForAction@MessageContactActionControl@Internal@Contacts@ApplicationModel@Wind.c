/*
 * XREFs of ?_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x1801724D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18016BC20 (--$ActivateInstance@V-$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?_CopyContactConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x180170D40 (-_CopyContactConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationMode.c)
 *     ?_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x180170DE8 (-_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Window.c)
 *     ?_CopyContactPhones@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x1801711A8 (-_CopyContactPhones@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAU.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MessageContactActionControl::_InitializeContactForAction(
        Windows::ApplicationModel::Contacts::Internal::MessageContactActionControl *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2)
{
  __int64 *v2; // rbx
  __int64 result; // rax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]

  v6 = 0LL;
  v2 = (__int64 *)((char *)this + 112);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Contacts.Contact",
    0x2Au,
    0x29u);
  result = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2>>(
             v6,
             v2);
  if ( (int)result >= 0 )
  {
    result = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactNameAndThumbnail(
               a2,
               (struct Windows::ApplicationModel::Contacts::IContact2 *)*v2);
    if ( (int)result >= 0 )
    {
      result = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactPhones(
                 a2,
                 (struct Windows::ApplicationModel::Contacts::IContact2 *)*v2);
      if ( (int)result >= 0 )
        return Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactConnectedServiceAccounts(
                 a2,
                 (struct Windows::ApplicationModel::Contacts::IContact2 *)*v2);
    }
  }
  return result;
}
