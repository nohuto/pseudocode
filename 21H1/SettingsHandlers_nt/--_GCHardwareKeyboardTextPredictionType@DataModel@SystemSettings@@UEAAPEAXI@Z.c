/*
 * XREFs of ??_GCHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C39F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C3A30 (--1CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CHardwareKeyboardTextPredictionType *__fastcall SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::`scalar deleting destructor'(
        SystemSettings::DataModel::CHardwareKeyboardTextPredictionType *this,
        char a2)
{
  SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::~CHardwareKeyboardTextPredictionType(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
