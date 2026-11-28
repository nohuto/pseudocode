/*
 * XREFs of ??_ECCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136490
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@UEAA@XZ @ 0x1801339E4 (--1CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHTChangjieIME_CJKUIExtension::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHTChangjieIME_CJKUIExtension::~CCHTChangjieIME_CJKUIExtension(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
