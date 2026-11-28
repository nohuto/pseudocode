/*
 * XREFs of ??_ECInputMouseSetScrollPage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B7310
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputMouseSetScrollPage@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B71C4 (--1CInputMouseSetScrollPage@DataModel@SystemSettings@@UEAA@XZ.c)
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
