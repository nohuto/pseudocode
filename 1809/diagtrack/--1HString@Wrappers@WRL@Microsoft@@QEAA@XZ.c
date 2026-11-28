/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800D1B98
 * Callers:
 *     _GetAadDeviceToken_::_1_::dtor$23 @ 0x18001D87C (_GetAadDeviceToken_--_1_--dtor$23.c)
 *     _GetAadDeviceToken_::_1_::dtor$24 @ 0x18001D888 (_GetAadDeviceToken_--_1_--dtor$24.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$2 @ 0x1800EB8CA (_DoesUserRegionRequireConsents_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
