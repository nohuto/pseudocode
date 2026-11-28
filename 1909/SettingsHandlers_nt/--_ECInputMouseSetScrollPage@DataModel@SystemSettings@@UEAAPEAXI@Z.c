/*
 * XREFs of ??_ECInputMouseSetScrollPage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18018C040
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputMouseSetScrollPage@DataModel@SystemSettings@@UEAA@XZ @ 0x18018BEF4 (--1CInputMouseSetScrollPage@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CInputMouseSetScrollPage::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CInputMouseSetScrollPage::~CInputMouseSetScrollPage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
