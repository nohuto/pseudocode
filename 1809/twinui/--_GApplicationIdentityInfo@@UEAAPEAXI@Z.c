/*
 * XREFs of ??_GApplicationIdentityInfo@@UEAAPEAXI@Z @ 0x18016F750
 * Callers:
 *     <none>
 * Callees:
 *     ??1ApplicationIdentityInfo@@UEAA@XZ @ 0x18016F5F0 (--1ApplicationIdentityInfo@@UEAA@XZ.c)
 */

ApplicationIdentityInfo *__fastcall ApplicationIdentityInfo::`scalar deleting destructor'(
        ApplicationIdentityInfo *this,
        char a2)
{
  ApplicationIdentityInfo::~ApplicationIdentityInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
