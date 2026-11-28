/*
 * XREFs of ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18015B3E8
 * Callers:
 *     _GetAadDeviceToken_::_1_::dtor$19 @ 0x1802BC47F (_GetAadDeviceToken_--_1_--dtor$19.c)
 *     _GetAadDeviceToken_::_1_::dtor$18 @ 0x1802BC491 (_GetAadDeviceToken_--_1_--dtor$18.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$1 @ 0x1802BE148 (_DoesUserRegionRequireConsents_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::~HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this)
{
  *((_QWORD *)this + 3) = 0LL;
}
