/*
 * XREFs of ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800C6674
 * Callers:
 *     _GetAadDeviceToken_::_1_::dtor$10 @ 0x18001D2CC (_GetAadDeviceToken_--_1_--dtor$10.c)
 *     _GetAadDeviceToken_::_1_::dtor$12 @ 0x18001D2D8 (_GetAadDeviceToken_--_1_--dtor$12.c)
 *     _GetAadDeviceToken_::_1_::dtor$13 @ 0x18001D2E4 (_GetAadDeviceToken_--_1_--dtor$13.c)
 *     _GetAadDeviceToken_::_1_::dtor$14 @ 0x18001D2F0 (_GetAadDeviceToken_--_1_--dtor$14.c)
 *     _GetAadDeviceToken_::_1_::dtor$15 @ 0x18001D2FC (_GetAadDeviceToken_--_1_--dtor$15.c)
 *     _GetAadDeviceToken_::_1_::dtor$16 @ 0x18001D308 (_GetAadDeviceToken_--_1_--dtor$16.c)
 *     _GetAadDeviceToken_::_1_::dtor$17 @ 0x18001D314 (_GetAadDeviceToken_--_1_--dtor$17.c)
 *     _GetAadDeviceToken_::_1_::dtor$18 @ 0x18001D320 (_GetAadDeviceToken_--_1_--dtor$18.c)
 *     _GetAadDeviceToken_::_1_::dtor$19 @ 0x18001D32C (_GetAadDeviceToken_--_1_--dtor$19.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$1 @ 0x1800E6409 (_DoesUserRegionRequireConsents_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::~HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this)
{
  *((_QWORD *)this + 3) = 0LL;
}
