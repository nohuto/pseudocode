/*
 * XREFs of ??_ECCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801362D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@UEAA@XZ @ 0x180133660 (--1CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::~CCHTBopomofoIME_AssociatedPhrase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
