/*
 * XREFs of ??_GApplicationIdentityInfo@@UEAAPEAXI@Z @ 0x180017730
 * Callers:
 *     <none>
 * Callees:
 *     ??1ApplicationIdentityInfo@@UEAA@XZ @ 0x180017770 (--1ApplicationIdentityInfo@@UEAA@XZ.c)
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
