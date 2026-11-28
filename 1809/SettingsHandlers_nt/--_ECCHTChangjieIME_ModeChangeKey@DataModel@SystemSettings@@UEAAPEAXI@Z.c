/*
 * XREFs of ??_ECCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801366C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@UEAA@XZ @ 0x180133AEC (--1CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHTChangjieIME_ModeChangeKey::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHTChangjieIME_ModeChangeKey::~CCHTChangjieIME_ModeChangeKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
