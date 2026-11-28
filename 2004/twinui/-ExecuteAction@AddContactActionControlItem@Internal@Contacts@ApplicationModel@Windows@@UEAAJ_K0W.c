/*
 * XREFs of ?ExecuteAction@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801BE050
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1801C0A44 (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::ExecuteAction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  return Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughLaunch(
           a1 - 40,
           a2,
           a4,
           a5,
           a3);
}
