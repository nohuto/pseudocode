/*
 * XREFs of ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18005EF48
 * Callers:
 *     _GetAadDeviceToken_::_1_::dtor$10 @ 0x180014860 (_GetAadDeviceToken_--_1_--dtor$10.c)
 *     _GetAadDeviceToken_::_1_::dtor$12 @ 0x18001486C (_GetAadDeviceToken_--_1_--dtor$12.c)
 *     _GetAadDeviceToken_::_1_::dtor$13 @ 0x180014878 (_GetAadDeviceToken_--_1_--dtor$13.c)
 *     _GetAadDeviceToken_::_1_::dtor$14 @ 0x180014884 (_GetAadDeviceToken_--_1_--dtor$14.c)
 *     _GetAadDeviceToken_::_1_::dtor$15 @ 0x180014890 (_GetAadDeviceToken_--_1_--dtor$15.c)
 *     _GetAadDeviceToken_::_1_::dtor$16 @ 0x18001489C (_GetAadDeviceToken_--_1_--dtor$16.c)
 *     _GetAadDeviceToken_::_1_::dtor$17 @ 0x1800148A8 (_GetAadDeviceToken_--_1_--dtor$17.c)
 *     _GetAadDeviceToken_::_1_::dtor$18 @ 0x1800148B4 (_GetAadDeviceToken_--_1_--dtor$18.c)
 *     _GetAadDeviceToken_::_1_::dtor$19 @ 0x1800148C0 (_GetAadDeviceToken_--_1_--dtor$19.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$1 @ 0x1800DF089 (_DoesUserRegionRequireConsents_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::~HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this)
{
  *((_QWORD *)this + 3) = 0LL;
}
