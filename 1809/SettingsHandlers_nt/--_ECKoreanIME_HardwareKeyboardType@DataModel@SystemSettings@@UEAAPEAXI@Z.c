/*
 * XREFs of ??_ECKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@UEAA@XZ @ 0x1801343E4 (--1CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType::~CKoreanIME_HardwareKeyboardType(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
