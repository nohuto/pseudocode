/*
 * XREFs of ??_ECDirectAccessHandlerBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E1A40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E1A08 (--1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CDirectAccessHandlerBase::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
