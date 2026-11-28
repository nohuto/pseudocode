/*
 * XREFs of ??_ECPCSettingsFolder@@UAEPAXI@Z @ 0x69AA76D0
 * Callers:
 *     ??_ECPCSettingsFolder@@WCM@AEPAXI@Z @ 0x699AAA80 (--_ECPCSettingsFolder@@WCM@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CPCSettingsFolder@@UAE@XZ @ 0x69AA744E (--1CPCSettingsFolder@@UAE@XZ.c)
 */

CPCSettingsFolder *__thiscall CPCSettingsFolder::`vector deleting destructor'(CPCSettingsFolder *this, char a2)
{
  CPCSettingsFolder::~CPCSettingsFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
