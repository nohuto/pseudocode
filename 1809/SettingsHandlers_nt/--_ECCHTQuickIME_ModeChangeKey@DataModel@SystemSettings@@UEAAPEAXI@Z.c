/*
 * XREFs of ??_ECCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136970
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@UEAA@XZ @ 0x180133CFC (--1CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey::~CCHTQuickIME_ModeChangeKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
