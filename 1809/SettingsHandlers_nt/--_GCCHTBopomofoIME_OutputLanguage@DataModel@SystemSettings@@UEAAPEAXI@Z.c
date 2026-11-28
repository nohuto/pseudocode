/*
 * XREFs of ??_GCCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136410
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@UEAA@XZ @ 0x1801338DC (--1CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage::~CCHTBopomofoIME_OutputLanguage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
