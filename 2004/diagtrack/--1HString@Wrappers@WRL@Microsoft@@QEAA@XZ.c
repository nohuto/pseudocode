/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801B3184
 * Callers:
 *     _GetAadDeviceToken_::_1_::dtor$23 @ 0x1802BC4D9 (_GetAadDeviceToken_--_1_--dtor$23.c)
 *     _GetAadDeviceToken_::_1_::dtor$24 @ 0x1802BC4EB (_GetAadDeviceToken_--_1_--dtor$24.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$2 @ 0x1802BE15A (_DoesUserRegionRequireConsents_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
