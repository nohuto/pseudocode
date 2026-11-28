/*
 * XREFs of ??1CPickerStatePersistence@@QEAA@XZ @ 0x180335360
 * Callers:
 *     _CPickerController::CPickerController_::_1_::dtor$4 @ 0x1803437B2 (_CPickerController--CPickerController_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall CPickerStatePersistence::~CPickerStatePersistence(CPickerStatePersistence *this)
{
  CoTaskMemFree(this->_spszFallbackRegKeyLocation._psz);
  CoTaskMemFree(this->_spszSettingsIdentifier._psz);
  CoTaskMemFree(this->_spszAppId._psz);
  CoTaskMemFree(this->_spszPackageFamilyName._psz);
}
