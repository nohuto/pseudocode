/*
 * XREFs of ??_ECCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135950
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@UEAA@XZ @ 0x180132138 (--1CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime::~CCHSPinyinIME_FloatingIconTime(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
